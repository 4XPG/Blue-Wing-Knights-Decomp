extern int memset(int, int, int);
extern int strncpy(int, int, int);
extern int sj_val_to_hexstr(int, int);
void SJ_MakeTag(void *arg0, int arg1) {
    int buf = *(int *)arg0;
    int len = *(int *)((char *)arg0 + 4);
    memset(buf, 0, len);
    strncpy(buf, arg1, 7);
    sj_val_to_hexstr(len - 0x10, buf + 8);
}
extern int D_01BF0780;
extern int DTX_CallUrpc(int, int *, int, int, int);
int SJRMT_Destroy(int arg0) {
    D_01BF0780 = arg0;
    return DTX_CallUrpc(0x23, &D_01BF0780, 1, 0, 0);
}
