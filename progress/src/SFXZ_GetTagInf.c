extern int sfxset_ShiftBufInfByLine(int, int);
void SFX_ShiftYccPtrByLine(int arg0, unsigned int arg1) {
    int temp_2 = ((int)((arg1 >> 31) + arg1) >> 1) * 2;
    int temp_17 = temp_2 >> 1;
    sfxset_ShiftBufInfByLine(arg0 + 4, temp_2);
    sfxset_ShiftBufInfByLine(arg0 + 0x14, temp_17);
    sfxset_ShiftBufInfByLine(arg0 + 0x24, temp_17);
}

extern volatile short sfxzmv_InitHn(int *);
extern int *sfxzmv_SearchFreeHn(void);
extern int D_0041C170[];
int *SFXZ_Create(void) {
    int *h = sfxzmv_SearchFreeHn();
    if (h != NULL) {
        sfxzmv_InitHn(h);
        D_0041C170[0] += 1;
        *h = 1;
        return h;
    }
    return 0;
}

extern int D_0041C170b[];
int *sfxzmv_SearchFreeHn(void) {
    int n = D_0041C170[2];
    int *p = (int *)((char *)D_0041C170 + 0xC);
    int i = 0;
    while (i < n) {
        if (*p == 0) return p;
        p = (int *)((char *)p + 0x44);
        i++;
    }
    return 0;
}

void SFXZ_GetTagInf(void *arg0, int *arg1, int *arg2) {
    char *p = (char *)arg0 + 8;
    int a, b;
    if (*(int *)p != 1) {
        *arg1 = 0;
        *arg2 = 0;
        return;
    }
    a = *(int *)(p + 4);
    b = *(int *)(p + 8);
    *arg2 = b;
    *arg1 = a;
}
