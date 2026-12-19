extern s32 D_004130C4[];
typedef long long Packed64 __attribute__((aligned(1)));
struct Copy16 { Packed64 word[2]; };

void fnMultiReadEndFunc(void *arg0) {
    s32 i;
    char *dst;
    char *src;
    s32 *status;
    if (*(s32 *)((char *)arg0 + 0x5C) > 0) {
        i = 0;
        dst = *(char **)((char *)arg0 + 0x240);
        src = (char *)arg0 + 0x74;
        do {
            *(struct Copy16 *)dst = *(struct Copy16 *)src;
            i++;
            src += 16;
            dst += 16;
        } while (i < *(s32 *)((char *)arg0 + 0x5C));
    }
    status = &D_004130C4[0];
    *status = *(s32 *)((char *)arg0 + 0x60) | (*status & ~2);
}
