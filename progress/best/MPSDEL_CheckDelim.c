typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;

s32 MPSDEL_CheckDelim(u8 *p)
{
    u32 code;

    code = p[0];
    code = (code << 8) | p[1];
    code = (code << 8) | p[2];
    code = (code << 8) | p[3];
    switch (code) {
    case 0x1BA:
        return 0x10000;
    case 0x1BB:
        return 0x20000;
    case 0x1B9:
        return 0x80000;
    case 0x1BD:
    case 0x1BE:
    case 0x1BF:
        return 0x40000;
    }
    return ((code - 0x1C0) < 0x30) << 18;
}
