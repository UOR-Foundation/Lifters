/* A kernel-shaped unit written for UORC's tests: forced include, -D, -I, a quoted include, a header that
   declares more than the unit uses, an extern global, and a callee with no body anywhere. */
#include <util.h>
#include "local.h"

static int bump(int x)
{
	return x + LIMIT + CONF_ON + STEP;
}

int scale(int x)
{
	return twice(bump(x));
}

int from_base(int x)
{
	return x + shared_base;
}

int through_helper(int x)
{
	return helper(x) + 1;
}

int below_zero(char c)
{
	return c < 0;   /* never, as a kernel builds: char is unsigned under -funsigned-char */
}

int drop_pair(int x)
{
	make_pair(x);   /* a callee returning a struct: its calls cannot be recorded yet */
	return x;
}

DEFINE_WRAP(2)

__cold int chilly(int x)
{
	return helper(x) + 2;   /* the function's first token is a macro: its start is where the macro is used */
}

int steps(int x)
{
	int n = 0;

	switch (x & 3) {
	case 3:
		n += 4;
		fallthrough;
	case 2:
		n += 2;
		fallthrough;
	case 1:
		n += 1;
		break;
	default:
		n = -1;
	}
	return n;
}

int counted(int x)
{
	return x + 1;
}

int none_given(void)
{
	return counted(0) == 1;   /* a callee recorded with no pointer: its arguments, then zeros */
}

int tally(void)
{
	return seen_count();   /* a callee with no parameters: its record starts with no comma */
}

int five(void)
{
	return 5;
}

int use_five(void)
{
	return five() + 1;   /* a recorded callee with no parameters */
}
