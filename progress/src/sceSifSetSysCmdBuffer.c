extern s32 D_00773398[]; s32 sceSifSetSysCmdBuffer(s32 a,s32 b){s32 old=D_00773398[3];D_00773398[4]=b;D_00773398[3]=a;return old;}
void sceSifAddCmdHandler(s32 arg0,s32 arg1,s32 arg2){s32 *base;if(arg0<0)base=*(s32**)0x007733A4;else base=*(s32**)0x007733AC;s32 *p=(s32*)((char*)base+arg0*8);p[1]=arg2;p[0]=arg1;}
