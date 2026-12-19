extern volatile s32 D_00481194; extern s32 SFLIB_SetErr(s32,s32); s32 sfply_ChkCondDfl(void){if(D_00481194==0x5A5A5A5A)return 0;return SFLIB_SetErr(0,0xFF000201);}
