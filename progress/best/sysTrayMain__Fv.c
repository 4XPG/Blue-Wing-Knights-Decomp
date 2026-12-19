struct SysTray { int unk0; int unk4; int pad8; int unkC; unsigned char unk10; unsigned char unk11; unsigned char unk12; unsigned char unk13; unsigned char unk14; unsigned char unk15; unsigned char unk16; unsigned char unk17; };
extern struct SysTray *D_004B334C;
extern int sceCdDiskReady(int);
extern int sceCdStatus(void);
void sysTrayMain__Fv(void)
{
    int prev; int cur; int t;
    D_004B334C->unk11 = D_004B334C->unk10;
    D_004B334C->unk15 = D_004B334C->unk14;
    D_004B334C->unk12 = 0;
    D_004B334C->unk13 = 0;
    D_004B334C->unk16 = 0;
    D_004B334C->unk17 = 0;
    D_004B334C->unk0 = sceCdDiskReady(1);
    D_004B334C->unk4 = sceCdStatus();
    D_004B334C->unk10 = (D_004B334C->unk4 == 1);
    prev = D_004B334C->unkC;
    cur = D_004B334C->unk4;
    if (cur != prev) {
        if (cur == 1) { D_004B334C->unk12 = 1; } else if (prev == 1) { D_004B334C->unk13 = 1; }
        D_004B334C->unkC = D_004B334C->unk4;
    }
    if (D_004B334C->unk14 == 0) {
        if ((D_004B334C->unk0 == 2) && (D_004B334C->unk4 == 0xA)) {
            D_004B334C->unk14 = 1;
            D_004B334C->unk16 = 1;
        } else {
            t = D_004B334C->unk4;
            if ((t != 6) && (t != 0xA) && (t != 0x12) && (t != -1)) {
                D_004B334C->unk14 = 0;
                D_004B334C->unk17 = 1;
            }
        }
    }
}
