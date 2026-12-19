extern s32 D_0042C780[3];
extern s32 D_0042C7B4[3];
extern s32 D_004203FC[3];
extern s32 ADXRNA_DiscardData(void *);
extern void ADXT_ExecServer(void);
extern void ADXT_GetTime(void *, s32 *, s32 *);
s32 ADXT_DiscardSmpl(void *arg0) {
    s32 temp18;
    s32 temp17;
    s32 sp0;
    s32 sp4;
    if (*(s8 *)((char *)arg0 + 0x72) == 0) return 0;
    temp18 = ADXRNA_DiscardData(*(void **)((char *)arg0 + 0xC));
    ADXT_ExecServer();
    temp17 = D_0042C780[0];
    D_0042C780[0] = 0;
    ADXT_GetTime(arg0, &sp0, &sp4);
    D_0042C780[0] = temp17;
    *(u32 *)((char *)arg0 + 0x9C) = (u32)(((f32)sp0 / (f32)sp4) * (f32)D_0042C7B4[0]);
    *(s32 *)((char *)arg0 + 0xA0) = D_004203FC[0];
    return temp18;
}
