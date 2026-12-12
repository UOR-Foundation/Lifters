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
