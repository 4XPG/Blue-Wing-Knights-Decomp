extern int sceSifBindRpc(void *, int, int);
extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, int);
extern int _sceCallCode(int, int);

int sceSifInitIopHeap(void) {
    for (;;) {
        if (sceSifBindRpc((void *)0x776580, (int)0x80000003, 0) < 0) return -1;
        if (*(int *)0x7765A4 != 0) {
            *(int *)0x415B58 = 0;
            return 0;
        }
        volatile int i = 0xFFFFF;
        do { --i; } while (i != -1);
    }
}
int sceSifAllocIopHeap(int size) {
    if (*(int *)0x415B58 < 0) return 0;
    *(int *)0x776600 = size;
    if (sceSifCallRpc((void *)0x776580, 1, 0, (void *)0x776600, 4, (void *)0x7765C0, 4, 0) < 0) return 0;
    return *(int *)0x7765C0;
}
void sceUmount(int thisptr) { _sceCallCode(thisptr, 0x15); }
void sceChdir(int thisptr) { _sceCallCode(thisptr, 0x12); }
