typedef struct LSC_Hndl {
    s8 f0;
    s8 f1;
    s8 f2;
    u8 f3;
    s8 f4;
    u8 pad5[3];
    void *f8;
    u8 padC[8];
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
} LSC_Hndl;

extern s32 lsc_StatRead(void *);
extern void lsc_StatEnd(void *);
extern s32 lsc_StatWait(void *);

s32 lsc_ExecHndl(LSC_Hndl *p) {
    s8 *base;
    s8 mode;

    if (p->f4 == 1) goto out;
    mode = p->f1;
    if (mode != 2) goto out;
    if (p->f24 <= 0) goto out;
    base = (s8 *)p + 0x10;
    if (*(s32 *)(base + (p->f20 << 5) + 0x40) == 1) {
        lsc_StatRead(p);
    }
    if (*(s32 *)(base + (p->f20 << 5) + 0x40) == mode) {
        lsc_StatEnd(p);
    }
    if (*(s32 *)(base + (p->f20 << 5) + 0x40) == 0) {
        return lsc_StatWait(p);
    }
out:
    ;
}
