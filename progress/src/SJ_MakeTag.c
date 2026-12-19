extern int memset(int, int, int);
extern int strncpy(int, int, int);
extern int sj_val_to_hexstr(int, int);
int SJ_MakeTag(void *arg0, int arg1) {
    memset(*(int *)arg0, 0, *(int *)((char *)arg0 + 4));
    strncpy(*(int *)arg0, arg1, 7);
    return sj_val_to_hexstr(*(int *)((char *)arg0 + 4) - 0x10, *(int *)arg0 + 8);
}
