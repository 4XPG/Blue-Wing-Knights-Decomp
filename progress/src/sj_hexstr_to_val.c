void SJUNI_Reset(void *arg0) {
    int count = *(int *)((char *)arg0 + 0x10) - 1;
    int *first = *(int **)((char *)arg0 + 0xC);
    *(int **)((char *)arg0 + 0x14) = first;
    int i = 0;
    int *p = first;
    while (i < count) {
        p[3] = 0; i++;
        int *next = (int *)((char *)p + 16);
        p[2] = 0; p[0] = (int)next; p = next;
    }
    p[3] = 0; p[0] = 0; p[2] = 0;
    int *tail = (int *)((char *)arg0 + 0x24);
    for (i = 3; i >= 0; i--) tail[-i] = 0;
}
extern int D_0043B338[];
int sj_hexstr_to_val(signed char *s) {
    int v = D_0043B338[(int)s[0]];
    v = (v << 4) + D_0043B338[(int)s[1]];
    v = (v << 4) + D_0043B338[(int)s[2]];
    v = (v << 4) + D_0043B338[(int)s[3]];
    v = (v << 4) + D_0043B338[(int)s[4]];
    v = (v << 4) + D_0043B338[(int)s[5]];
    v = (v << 4) + D_0043B338[(int)s[6]];
    return v;
}
extern int memset(int, int, int);
extern int strncpy(int, int, int);
extern int sj_val_to_hexstr(int, int);
void SJ_MakeTag(void *arg0, int arg1) {
    memset(*(int *)arg0, 0, *(int *)((char *)arg0 + 4));
    strncpy(*(int *)arg0, arg1, 7);
    sj_val_to_hexstr(*(int *)((char *)arg0 + 4) - 0x10, *(int *)arg0 + 8);
}
extern int D_01BF0780;
extern int DTX_CallUrpc(int, int *, int, int, int);
void SJRMT_Destroy(int arg0) {
    D_01BF0780 = arg0;
    DTX_CallUrpc(0x23, &D_01BF0780, 1, 0, 0);
}
