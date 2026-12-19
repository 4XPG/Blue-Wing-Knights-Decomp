extern "C" {
extern int D_004B3340;
extern void iSignalSema(int);

void rpccall_end__FPv(void)
{
    return iSignalSema(D_004B3340);
}
}
