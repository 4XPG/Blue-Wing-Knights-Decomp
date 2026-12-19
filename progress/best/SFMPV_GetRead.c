typedef signed int s32;
extern int SFMPVF_GetNumFrm(void);
extern void *SFMPVF_HoldFrm(void *self, void *out);
extern void sfmpv_SetFrmInf(void *self, void *frm, void *out);
extern int SFLIB_SetErr(void *self, int code, void *ptr, void *ctx, int one, void *arg1);
extern void SFMPVF_EndDrawFrm(void *p1, int code, void *ptr, void *ctx, int one, void *arg1);
extern int sfmpv_ReprocessShc(void *self, void *frm, void *out);
extern int SFSET_GetCond(void *self, int cond);
extern void sfmpv_InitPicAtr(void *ptr);
int SFMPV_GetRead(void *self, void **out) {
    int n = SFMPVF_GetNumFrm();
    void *base = (char *)self + 0xCC0;
    if (n == -1) { *out = 0; return 0; }
    void *frm = SFMPVF_HoldFrm(self, &n);
    if (!frm) { *out = 0; return 0; }
    sfmpv_SetFrmInf(self, frm, out);
    *(int *)((char *)base + 0x238) = *(int *)((char *)*out + 0x14);
    *(int *)((char *)base + 0x23C) = *(int *)((char *)*out + 0x18);
    return 0;
}
int sfmpv_AddReadSub(void *self, void *arg1) {
    char *ctx = (char *)self + 0x1B28;
    int n = *(int *)(ctx + 0x14);
    char *obj = (char *)self + n * 0x74;
    int *p = *(int **)(obj + 0x1160);
    void *base = *(void **)(ctx + 8);
    if (*p != 1) return SFLIB_SetErr(self, 0xFF000F0E, p + 1, base, 1, arg1);
    if (p + 1 != arg1) return SFLIB_SetErr(self, 0xFF000F0F, p + 1, base, 1, arg1);
    *p = 0;
    SFMPVF_EndDrawFrm(*(void **)((char *)base + 0x70), 0xFF000F0E, p + 1, base, 1, arg1);
    return 0;
}
int SFMPV_Seek(void *self) {
    void *frm = *(void **)((char *)self + 0x1B30);
    int out;
    int result = sfmpv_ReprocessShc(self, *(void **)((char *)self + 0x1B30), &out);
    if (result != 0) return result;
    *(int *)((char *)frm + 0x74) = 2;
    if (out == 0) *(int *)((char *)frm + 0x78) = 0xC0;
    else if (SFSET_GetCond(self, 0x30)) *(int *)((char *)frm + 0x78) = 0xC8;
    else *(int *)((char *)frm + 0x78) = 0xC0;
    return 0;
}
void sfmpv_InitFrmObj(void *dest, int *src, int count) {
    for (; count > 0; --count) {
        *(int *)((char *)dest + 0) = 0;
        *(int *)((char *)dest + 4) = *src++;
        *(int *)((char *)dest + 8) = 0;
        *(int *)((char *)dest + 12) = 1;
        *(int *)((char *)dest + 16) = 0;
        *(int *)((char *)dest + 20) = 0;
        *(int *)((char *)dest + 24) = 0;
        *(int *)((char *)dest + 28) = 0;
        *(int *)((char *)dest + 32) = 0;
        sfmpv_InitPicAtr((char *)dest + 0x28);
        dest = (char *)dest + 0x7C;
    }
}
