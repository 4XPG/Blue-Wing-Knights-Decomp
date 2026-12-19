struct S_Argb { s32 p; s32 w; s32 h; };
struct S_ArgbBig { volatile s32 p; volatile s32 w; volatile s32 h; volatile s32 x; volatile s32 y; volatile s32 z; volatile s32 u; volatile s32 v; };
extern void CFT_Argb8888mbToA256V(struct S_Argb *, struct S_Argb *);

void sfxcnv_CnvAlphFulArgb8888mbToArgb8888mb(void *arg0, void *arg1, s32 arg2) {
    struct S_ArgbBig a, b;
    char *p = (char *)arg1;
    s32 w = *(s32 *)(p + 0x44);
    s32 base = *(s32 *)(p + 4);
    s32 h = *(s32 *)(p + 0x48);
    b.w = w;
    b.p = arg2;
    a.p = base;
    b.h = h;
    a.w = w;
    a.h = h;
    CFT_Argb8888mbToA256V((struct S_Argb *)&a, (struct S_Argb *)&b);
}
