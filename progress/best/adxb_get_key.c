typedef signed int s32;
typedef unsigned short u16;

extern char D_004828F0[];

s32 sprintf(char *, const char *, ...);
void SKG_GenerateKey(void *, s32, u16 *, u16 *, u16 *);

s32 adxb_get_key(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 *arg4, u16 *arg5, u16 *arg6) {
    char sp[8];
    s32 size;

    size = arg2 & 0xFF;
    if ((u32)arg1 < 4) {
        return 0;
    }
    if (size < 0x10) {
        if (size < 8) {
            size = 8;
        }
    }
    sprintf(sp, D_004828F0, arg3, arg0);
    SKG_GenerateKey(sp, 8, arg4, arg5, arg6);
    return size;
}
