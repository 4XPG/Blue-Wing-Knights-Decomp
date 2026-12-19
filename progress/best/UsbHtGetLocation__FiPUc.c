extern "C" {
extern int D_004B3340;
extern char D_007E9450[];
extern char D_007E9480[];
extern void WaitSema(int);
extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, int);
void rpccall_end__FPv(void);

int UsbHtGetLocation__FiPUc(int no, unsigned char *location)
{
    int ret;
    WaitSema(D_004B3340);
    ((volatile unsigned int *)0x7E9480)[0] = no;
    ret = sceSifCallRpc(D_007E9450, 3, 1, D_007E9480, 0x20, location, 0x20,
                        (void *)rpccall_end__FPv, 0);
    if (ret != 0) {
        return ret;
    }
    return 0;
}
}
