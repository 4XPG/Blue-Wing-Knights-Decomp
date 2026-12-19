extern "C" int sd_load_vpk__Fi(int);
extern int D_004B3494;
extern int D_004B348C, D_004B3478, D_004B3484, D_004B3488, D_004B3498;
extern int D_004524E0[4];
extern int D_00452508[4];
extern "C" int sd_load_reset__Fv(void) { D_004B3494 = 0; sd_load_vpk__Fi(0); return 0; }
extern "C" int sd_load_init__FPv(void *buf) {
    D_004B348C = (int)buf;
    D_004B3478 = 0;
    D_004B3484 = -1;
    D_004B3488 = -1;
    D_004B3498 = 0;
    int *p = D_004524E0;
    int i = 0;
    do { p[10]=-1; p[24]=-1; i+=8; p[38]=-1; p[52]=-1; p[66]=-1; p[80]=-1; p[94]=-1; p[108]=-1; p+=112; } while(i<0x10a);
    int *q = D_00452508 + i*14;
    q[0]=-1; q[14]=-1;
    D_004B3494=0;
    sd_load_vpk__Fi(0);
    return 0;
}
