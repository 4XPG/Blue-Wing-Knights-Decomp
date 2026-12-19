extern int memset(void *, int, unsigned int);
extern int D_0042E8F0[16];

void dvci_init_flist(void) {
    memset(D_0042E8F0, 0, 0x10);
    return;
}

extern s32 strlen(s8 *);
extern s32 dvci_charicmp(s8, s8);

s32 dvci_stricmp(s8 *arg0, s8 *arg1) {
    s32 len0 = strlen(arg0);
    s32 len1 = strlen(arg1);
    s32 i;
    if (len0 != len1) return -1;
    if (len0 <= 0) return 0;
    for (i = 0; i < len0; i++)
        if (dvci_charicmp(arg0[i], arg1[i]) != 0) return -1;
    return 0;
}

s8 conv_cmp(s8 arg0) {
    s8 temp_3 = arg0;
    s8 var_4 = arg0;
    if ((u32)(var_4 - 0x61) < 0x1A) var_4 -= 0x20;
    return ((temp_3 ^ 0x5C) != 0) ? var_4 : 0x2F;
}

extern volatile s32 D_0042EA98[4];
extern int D_0042EAA8[4];
extern void htCiSetRootDir(int);
extern void htCiSetAccessName(int);

void *htCiGetInterface(void) {
    D_0042EA98[0];
    htCiSetRootDir(0);
    htCiSetAccessName(0);
    return &D_0042EAA8;
}
