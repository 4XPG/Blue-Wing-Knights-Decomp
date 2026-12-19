extern "C" {
extern int D_004B3340;
extern char D_007E9450[];
extern void WaitSema(int);
extern void SignalSema(int);
extern int sceSifCheckStatRpc(void *);

int UsbHtSync__Fi(int mode)
{
    switch (mode) {
    case 0:
        WaitSema(D_004B3340);
        SignalSema(D_004B3340);
        return 0;
    case 1:
        return sceSifCheckStatRpc(D_007E9450);
    }
    return -1;
}
}
