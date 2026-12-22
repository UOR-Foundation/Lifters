"""Exercise the shipping addresses independently of historical signer records."""
from pathlib import Path
import re
import subprocess
import sys
import tempfile
import tomllib
import unittest

ROOT = Path(__file__).resolve().parents[2]
PACKAGE = tomllib.loads((ROOT / 'Cargo.toml').read_text())['workspace']['package']
REPO = PACKAGE['repository']
PAGES = PACKAGE['homepage']


class DistributionIdentity(unittest.TestCase):
    def test_public_routes(self):
        for file in ['install.sh', 'install.ps1']:
            url = PAGES + file
            self.assertIn(url, (ROOT / file).read_text())
            self.assertEqual((ROOT / '.github/workflows/install.yml').read_text().count(url), 2)

    def test_lifters_rename_rehearsal(self):
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder)
            for file in ['model/routes.toml', 'app/src/Guide.lex.tex', 'app/src/Routes.lex.tex']:
                target = root / file
                target.parent.mkdir(parents=True, exist_ok=True)
                target.write_bytes((ROOT / file).read_bytes())
            repository = 'https://github.com/UOR-Foundation/Lifters'
            homepage = 'https://uor-foundation.github.io/Lifters/'
            cargo = (ROOT / 'Cargo.toml').read_text().replace(REPO, repository).replace(PAGES, homepage)
            (root / 'Cargo.toml').write_text(cargo)
            subprocess.run([sys.executable, '-I', str(Path(__file__).with_name('routes.py')), folder],
                           check=True, capture_output=True)
            routes = (root / 'app/src/Routes.lex.tex').read_text()
            guide = (root / 'app/src/Guide.lex.tex').read_text()
            self.assertIn(f'cargoRepository := "{repository}"', routes)
            self.assertIn(f'cargoHomepage := "{homepage}"', routes)
            self.assertIn('cargoName := "uorust-routes"', routes)
            self.assertIn(f'httpsUrl := "{repository}"', guide)
            self.assertIn(f'httpsUrl := "{repository}/blob/main/model/routes.toml"', guide)

    def test_formula(self):
        text = (ROOT / 'Formula/uorust.rb').read_text()
        self.assertIn(f'homepage "{PAGES}"', text)
        urls = re.findall(r'url "([^"]+)"', text)
        self.assertEqual(len(set(urls)), 4)
        self.assertTrue(all(url.startswith(REPO + '/releases/download/') for url in urls))

    def test_generated_links(self):
        for name, links in {
            'Routes': [REPO, PAGES], 'Guide': [REPO, REPO + '/blob/main/model/routes.toml'],
            'Users': [REPO], 'Release': [REPO, PAGES + 'install.sh', PAGES + 'install.ps1'],
        }.items():
            with self.subTest(name=name):
                text = (ROOT / f'app/src/{name}.lex.tex').read_text()
                for link in links:
                    self.assertTrue('"' + link + '"' in text or (name == 'Release' and link in text))
                self.assertNotIn('afflom.github.io/UORust', text)
                self.assertNotIn('github.com/afflom/uorust', text.lower())


if __name__ == '__main__':
    unittest.main()
