extern s32 D_0041A878[];
extern s32 mwPlyInitSfdFx(void);
s32 mwPlyResetSfdFx(void) { if (D_0041A878[0] != 0) { D_0041A878[0] = 0; return mwPlyInitSfdFx(); } }
