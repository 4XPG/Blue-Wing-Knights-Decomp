extern void y_DrawSetting(void);
extern void y_AdventureDisp(struct DeltaScript *, s32, s32);
extern void Y_PersonalScoreInit(void);
extern s32 Y_PersonalScoreProc(void);
extern void Y_PersonalScoreEnd(void);
extern void *volatile D_0047A408;
extern struct DeltaScript D_1ED9CF0;

u8 Y_AdventurePersonalScoreView(void)
{
    u8 v;
    y_DrawSetting();
    y_AdventureDisp(&D_1ED9CF0, 1, 1);
    v = ((u8 *)D_0047A408)[2];
    if (v == 2) {
        goto L2;
    }
    if (v == 1) {
        goto L1;
    }
    if (v == 0) {
        goto L0;
    }
    goto lend;
L0:
    Y_PersonalScoreInit();
    *(s16 *)((u8 *)D_0047A408 + 2) = 1;
    goto lend;
L1:
    if (Y_PersonalScoreProc() != 0) {
        *(s16 *)((u8 *)D_0047A408 + 2) = 2;
    }
    goto lend;
L2:
    Y_PersonalScoreEnd();
    ((u8 *)D_0047A408)[1] = 4;
    *(s16 *)((u8 *)D_0047A408 + 2) = 0;
lend:
    return 0;
}
