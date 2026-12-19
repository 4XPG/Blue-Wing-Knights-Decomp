extern "C" {
extern int D_004B3340;
extern char D_007E9450[];
extern char D_007E9480[];
extern char D_007E94C0[];
extern void WaitSema(int);
extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, int);
void rpccall_end__FPv(void);

int UsbHtReset__FUiUi(unsigned int no, unsigned int htrcmd)
{
    int ret;
    WaitSema(D_004B3340);
    *(unsigned int *)0x7E9480 = no;
    *(unsigned int *)0x7E9484 = htrcmd;
    ret = sceSifCallRpc(D_007E9450, 4, 1, D_007E9480, 0x20, D_007E94C0, 0x20,
                        (void *)rpccall_end__FPv, 0);
    if (ret != 0) {
        return ret;
    }
    return 0;
}
}
