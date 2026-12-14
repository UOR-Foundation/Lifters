/* SPDX-License-Identifier: MIT OR Apache-2.0 */
/* Plain C written for UORC: functions of _Bool parameters. Nothing here comes from another project. */

int as_count(_Bool b, int x)
{
	return b + x;
}

int pick(_Bool on, int a, int b)
{
	return on ? a : b;
}
