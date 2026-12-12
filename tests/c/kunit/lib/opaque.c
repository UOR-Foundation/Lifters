/* Names an object of a type it never completes: a kernel links it, a user-space harness cannot give it storage. */
struct opaque;
extern struct opaque thing;

unsigned long where(void)
{
	return (unsigned long)&thing;
}
