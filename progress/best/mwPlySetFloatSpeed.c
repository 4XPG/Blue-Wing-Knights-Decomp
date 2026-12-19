extern s32 MWSFD_IsEnableHndl(void *);
extern s32 MWSFSVM_Error(void *);
extern s32 SFD_SetSpeed(s32, s32);
extern s32 fptodp(f32);
extern s32 dpadd(s32, s64);
extern s32 dptoli(s32);
extern s32 litodp(s32);
extern s32 dpcmp(s32, s32);
extern s32 mwPlyGetSfdHn(void *);
extern s32 D_0047FF90[];

void mwPlySetFloatSpeed(void *arg0, f32 fparg0)
{
    s32 handle;
    s32 dp;
    s32 li;
    if (!MWSFD_IsEnableHndl(arg0)) {
        MWSFSVM_Error(D_0047FF90);
        return;
    }
    handle = mwPlyGetSfdHn(arg0);
    dp = dpadd(fptodp(fparg0 * 1000.0f), (s64)0xFF80 << 46);
    li = dptoli(dp);
    SFD_SetSpeed(handle, (dpcmp(litodp(li), dp) <= 0) ? li : li - 1);
}
