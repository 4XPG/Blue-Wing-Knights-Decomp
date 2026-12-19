class __cpp_probe;

extern "C" {

int init_usbjoy__Fv(void);
void *memset(void *dst, int c, unsigned int n);

typedef struct HoriWork {
    unsigned char pad00[0x38];
    int f38;
    unsigned char f3C;
    unsigned char f3D;
    unsigned char pad3E[0x22];
    int f60;
    unsigned char f64b;
    unsigned char f65b;
    unsigned char pad66[0x22];
    int f88;
} HoriWork;

extern unsigned char D_007E93C0[];
char sdata_pad[0x9C4] = {1};
HoriWork *volatile D_004B333C;

void sysHoriInit__Fv(void)
{
    init_usbjoy__Fv();
    D_004B333C = (HoriWork *)D_007E93C0;
    memset(D_004B333C, 0, 0x90);
    D_004B333C->f3C = 0;
    D_004B333C->f3D = 0xFF;
    D_004B333C->f64b = 0;
    D_004B333C->f65b = 0xFF;
    D_004B333C->f38 = (int)D_004B333C + 1;
    D_004B333C->f60 = (int)D_004B333C + 0x1A;
    D_004B333C->f88 = -1;
}

}
