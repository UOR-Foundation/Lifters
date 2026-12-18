/* Tables given by designated or short initializer lists, written for UORC's tests: the members no element
 * names are zero, and each named one holds its value, as the kernel's lookup tables are written. */

enum { T_NONE, T_REG, T_DIR, T_CHR };

static const unsigned char by_type[16] = {
	[4] = T_DIR,
	[8] = T_REG,
	[2] = T_CHR,
};

int ftype(unsigned short mode)
{
	return by_type[(mode & 0170000) >> 12];
}

static const int short_table[8] = { 3, 5 };

int short_at(unsigned int i)
{
	return short_table[i & 7];
}

int local_designated(unsigned int i)
{
	int t[4] = { [2] = 9, 4 };

	return t[i & 3];
}
