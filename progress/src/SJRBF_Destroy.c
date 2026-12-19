extern int SJCRS_Lock(void);
extern int SJCRS_Unlock(void);
extern void *memset(void *, int, int);
int SJRBF_Destroy(void *arg0) {
    SJCRS_Lock();
    if (arg0 != NULL) {
        memset(arg0, 0, 0x40);
        *(int *)((char *)arg0 + 4) = 0;
    }
    return SJCRS_Unlock();
}
int SJRBF_Reset(void *arg0) {
    SJCRS_Lock();
    int v = *(int *)((char *)arg0 + 0x20);
    *(int *)((char *)arg0 + 0x34) = 0;
    *(int *)((char *)arg0 + 0x10) = v;
    *(int *)((char *)arg0 + 0x0C) = 0;
    *(int *)((char *)arg0 + 0x14) = 0;
    *(int *)((char *)arg0 + 0x18) = 0;
    *(int *)((char *)arg0 + 0x28) = 0;
    *(int *)((char *)arg0 + 0x2C) = 0;
    *(int *)((char *)arg0 + 0x30) = 0;
    return SJCRS_Unlock();
}
