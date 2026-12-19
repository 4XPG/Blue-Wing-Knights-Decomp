extern s64 litodp(s32);
extern s64 dpmul(s64, s64);
extern s32 dptoli(s64);
extern s64 D_0047F970[];
extern int MWSFD_SetFlowLimit(void *, s32, s32);
int MWSFPLY_SetFlowLimit(void *arg0) {
    s32 v = *(s32 *)((char *)arg0 + 0x134);
    return MWSFD_SetFlowLimit(arg0, dptoli(dpmul(litodp(v), D_0047F970[0])), v);
}
