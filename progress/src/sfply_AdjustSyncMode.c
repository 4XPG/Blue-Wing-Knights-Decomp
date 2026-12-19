extern s32 SFSET_SetCond(s32,s32,s32); s32 sfply_AdjustSyncMode(s32 a){s32*p=(s32*)((char*)a+0x9A0);if(p[6]==0&&p[15]==2)SFSET_SetCond(a,15,1);if(p[5]==0&&p[15]==1)return SFSET_SetCond(a,15,2);}
