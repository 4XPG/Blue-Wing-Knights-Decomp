extern s32 DIntr(void);
extern s32 EIntr(s32,s32,s32);
s32 receiveDataFromIPU(s32 arg0, s32 arg1) {
    s32 intr = DIntr();
    *(volatile s32*)0x1000B010 = (arg0 & 0x0fffffff) | 0x80000000;
    *(volatile s32*)0x1000B020 = arg1 >> 4;
    *(volatile s32*)0x1000B000 = 0x100;
    if (intr) return EIntr(0x100,0x1000B010,0x80000000);
}

void _markOutput(void *arg0) {
    s32 *p=(s32*)arg0;
    if (p[2] == 2) {
        p[0x820/4]=1;
    } else {
        p[0xAC/4]=p[0x118/4];
        p[2]=2;
        p[0x820/4]=1;
    }
}

extern int sprintf(char *, const char *, ...);
extern void _Error(void *, void *);
extern char D_00495AF8[];
s32 _isOutSizeOK(void *arg0, void *arg1) {
    s32 *p=(s32*)arg0, *q=(s32*)arg1;
    s32 ok;
    if (p[0xE0/4] != 0) {
        ok = 0;
        if (p[0xDC/4] >= q[1]) ok = (p[0xE0/4] >= q[2]);
    } else {
        ok = p[0xE4/4] >= q[3] * q[4];
    }
    if (!ok) {
        char buf[0x100];
        sprintf(buf, D_00495AF8, q[1], q[2]);
        _Error(arg0, buf);
    }
    return ok;
}

extern void _dispRefImage(void *, s32, s32, s32);
extern void _dispRefImageField(void *, s32, s32, s32);
void _outputFrame(void *arg0, s32 arg1, s32 arg2) {
    s32 *p=(s32*)arg0;
    s32 a,b;
    if (arg2) {
        if (p[0x174/4] == 3) {
            if (p[0x150/4] == 3) a=p[0x1C4/4];
            else a=p[0x1B8/4];
            _dispRefImage(arg0,a,arg1-1,arg1);
        } else {
            if (p[0x150/4] == 3) {
                a=p[0x1D4/4]; b=p[0x1E4/4];
            } else {
                a=p[0x1C8/4]; b=p[0x1D8/4];
            }
            _dispRefImageField(arg0,a,b,arg1-1);
        }
    }
    if (p[0xF8/4] == 1) p[0xF8/4]=2;
}
