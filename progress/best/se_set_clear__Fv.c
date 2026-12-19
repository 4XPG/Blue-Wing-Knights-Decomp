typedef struct { s32 a; s32 b; s32 c; s32 d; unsigned char e; unsigned char pad[3]; } SeEntry;
extern SeEntry D_1E3E2C0[];
s32 se_set_clear(void) {
    s32 i=0;
    SeEntry *p=D_1E3E2C0;
    do {
        p[0].a=-1; p[0].d=0;
        i+=8; p[0].e=0;
        p[0].c=0x43FA0000; p[0].b=0;
        p[1].a=-1; p[1].d=0; p[1].e=0; p[1].c=0x43FA0000; p[1].b=0;
        p[2].a=-1; p[2].d=0; p[2].e=0; p[2].c=0x43FA0000; p[2].b=0;
        p[3].a=-1; p[3].d=0; p[3].e=0; p[3].c=0x43FA0000; p[3].b=0;
        p[4].a=-1; p[4].d=0; p[4].e=0; p[4].c=0x43FA0000; p[4].b=0;
        p[5].a=-1; p[5].d=0; p[5].e=0; p[5].c=0x43FA0000; p[5].b=0;
        p[6].a=-1; p[6].d=0; p[6].e=0; p[6].c=0x43FA0000; p[6].b=0;
        p[7].a=-1; p[7].d=0; p[7].e=0; p[7].c=0x43FA0000; p[7].b=0;
        p += 8;
    } while(i<16);
    return 0;
}
