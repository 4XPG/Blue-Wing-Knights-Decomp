extern "C" {
extern void *memset(void *, int, unsigned int);
void sfx_InitHn(void *arg0, s32 arg1, s32 arg2) {
    memset(arg0, 0, 0x90);
    s32 temp_3 = (arg1 + 0x1F) & (~0x1F);
    s32 c = temp_3 + 0xC00;
    s32 a = temp_3 + 0x400;
    s32 b = temp_3 + 0x800;
    *((s32 *) ((s8 *) arg0 + 0x50)) = arg1;
    *((s32 *) ((s8 *) arg0 + 0x54)) = arg2;
    *((s32 *) ((s8 *) arg0 + 0x0)) = 1;
    *((s32 *) ((s8 *) arg0 + 0x3C)) = a;
    *((s32 *) ((s8 *) arg0 + 0x40)) = b;
    *((s32 *) ((s8 *) arg0 + 0x44)) = c;
    *((s32 *) ((s8 *) arg0 + 0x60)) = -1;
    *((s32 *) ((s8 *) arg0 + 0x4)) = 0;
    *((s32 *) ((s8 *) arg0 + 0x8)) = 0;
    *((s32 *) ((s8 *) arg0 + 0xC)) = 0;
    *((s32 *) ((s8 *) arg0 + 0x24)) = 1;
    *((s32 *) ((s8 *) arg0 + 0x28)) = 0;
    *((s32 *) ((s8 *) arg0 + 0x34)) = 0;
    *((s32 *) ((s8 *) arg0 + 0x38)) = temp_3;
}
}
