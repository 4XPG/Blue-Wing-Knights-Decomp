extern char D_00418A00[0x1800];
void CFT_MakeArgb8888ColAdjTbl(void *arg0) {
    __builtin_memcpy(arg0, D_00418A00, 0x1800);
}

struct S_Argb { s32 p; s32 w; s32 h; };
void CFT_Argb8888mbToA256V(struct S_Argb *arg0) {
    s32 w = arg0->w;
    s32 h = arg0->h;
    s32 nx = (w < 0 ? w + 15 : w) >> 4;
    s32 base = arg0->p;
    s32 ny = (h < 0 ? h + 31 : h) >> 5;
    s32 i, j, k;
    s8 *dst;
    u8 *src;
    u8 v;
    if (nx > 0) {
        do {
            dst = (s8 *)(base + 3);
            src = (u8 *)(dst + (ny << 10)) - 1;
            if (ny > 0) {
                i = 0;
                do {
                    j = 0;
                    k = 15;
loop4:
                    v = *src;
                    src += 4;
                    k -= 1;
                    *dst = (s8)((v >> 1) + 1);
                    dst += 4;
                    if (k >= 0) goto loop4;
                    j += 1;
                    if (j < 16) { k = 15; goto loop4; }
                    i += 1;
                } while (i < ny);
            }
            nx -= 1;
            base += ny << 11;
        } while (nx != 0);
    }
}

typedef long long s64;
int UTY_CmpTime(s32 a0, s32 a1, s32 a2, s32 a3) {
    return ((s64)a2 * a1) >= ((s64)a0 * a3);
}
