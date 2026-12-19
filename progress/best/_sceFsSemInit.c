extern s32 D_00415B48[4];
extern u8 D_7762C0[0x200];
extern s32 _sceFsIobSemaMK(void), WaitSema(s32), SignalSema(s32);
void *get_iob(u32 n)
{
    _sceFsIobSemaMK();
    WaitSema(D_00415B48[0]);
    if (n >= 0x20) {
        SignalSema(D_00415B48[0]);
        return 0;
    }
    SignalSema(D_00415B48[0]);
    return &D_7762C0[n * 16];
}
extern s32 D_00415B44[4];
extern s32 CreateSema(void *);
void _sceFsSemInit(void)
{
    if (D_00415B44[0] == -1) {
        s32 args[6];
        args[1] = 1;
        args[2] = 1;
        args[5] = 0;
        D_00415B44[0] = CreateSema(args);
    }
}
