extern void *D_0047A408[];
extern unsigned char D_004B3188;
extern "C" void StepSoftReset__Fv(void) {
    unsigned char *p = (unsigned char *)D_0047A408[0];
    p[4] = 0;
    D_004B3188 = ((unsigned char *)D_0047A408[0])[0];
    *(int *)D_0047A408[0] = 7;
}
