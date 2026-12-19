extern s32 DisableDmac(s32); extern s32 RemoveDmacHandler(s32,s32); extern s32 D_00415AA8; extern s32 D_00773394; void sceSifExitCmd(void){ DisableDmac(5); RemoveDmacHandler(5,D_00773394); D_00415AA8=0; }
extern s32 D_00773398[]; s32 sceSifSetCmdBuffer(s32 a,s32 b){ s32 old=D_00773398[5]; D_00773398[6]=b; D_00773398[5]=a; return old; }
