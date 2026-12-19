extern volatile s32 D_007734C0[]; s32 sceSifGetSreg(s32 arg0){ return *(volatile s32*)((char*)&D_007734C0 + arg0*4); }
