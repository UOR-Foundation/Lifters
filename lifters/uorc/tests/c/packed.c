/* Structs packed by an attribute after the closing brace, as the kernel writes them, written for UORC's tests:
 * every member after the first packed struct sits where the packing puts it, not where alignment would. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

struct screen {
	u8 mode;
	u32 base;
	u16 width;
	u32 ext;
} __attribute__((packed));

struct params {
	struct screen screen;
	u8 pad[1];
	u64 rsdp;
	u32 tail;
} __attribute__((packed));

struct params boot;

u64 get_rsdp(void)
{
	return boot.rsdp;
}

void set_rsdp(u64 v)
{
	boot.rsdp = v;
}

u32 get_tail(void)
{
	return boot.tail;
}

u32 screen_end(const struct screen *s)
{
	return s->ext + s->width;
}
