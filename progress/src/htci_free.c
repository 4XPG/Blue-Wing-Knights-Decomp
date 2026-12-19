extern char D_0042E910[];
extern s8 D_0042EB10;
extern void memset(void *, int, unsigned int);
extern s32 SRD_SceLseek(s32, s32, s32);
extern s32 SRD_SetHistory(s32);

char *dvCiGetRootDir(void) { return D_0042E910; }

void htci_free(void *arg0) { return memset(arg0, 0, 0x30); }

s8 *htci_alloc(void) {
    s32 var_4;
    s8 *var_3;
    s8 *var_5;
    var_5 = 0;
    var_3 = &D_0042EB10;
    var_4 = 0xC;
    do {
        var_4 -= 1;
        var_5 = ((*var_3 ^ 0) == 0) ? var_3 : var_5;
        var_3 += 0x30;
    } while (var_4 >= 0);
    return var_5;
}

s32 htci_get_fsize_opened(s32 arg0) {
    s32 temp_16, temp_16_2, var_2;
    SRD_SetHistory(0x4700);
    temp_16 = SRD_SceLseek(arg0, 0, 0);
    SRD_SetHistory(0x4701);
    var_2 = 0;
    if (temp_16 >= 0) {
        SRD_SetHistory(0x4800);
        temp_16_2 = SRD_SceLseek(arg0, 0, 2);
        SRD_SetHistory(0x4801);
        var_2 = (temp_16_2 >= 0) ? temp_16_2 : 0;
    }
    return var_2;
}
