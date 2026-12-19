typedef signed int s32;
extern "C" {
extern s32 D_1ECFC14[]; extern s32 D_1ECFC18[]; extern s32 D_1ECFBA0[];
s32 D_004B41A0; s32 D_004B419C; s32 D_004B41A8;
static s32 pick(void *p, s32 kind) { s32 i; if(kind==4)i=D_004B419C; else if(kind==3)i=D_004B41A0; else if(kind==1)i=*(s32*)((char*)p+0x240); else if(kind==2)i=*(s32*)((char*)p+0x170); else if(kind==0)i=*(s32*)((char*)p+0x590); else i=-1; return i; }
s32 S_GetPathTickCount__FPvi(void*p,s32 kind){s32 i=pick(p,kind);if(i<0||i>=D_004B41A8)return -1;return *(s32*)((char*)D_1ECFC14+i*44);}
s32 *S_GetPath__Fii(s32 fileNo,s32 pathNo){volatile s32 *p=(volatile s32*)((char*)D_1ECFBA0+fileNo*4);return (s32*)(*p+(pathNo<<5));}
s32 S_SetPathTickCount2__FPvii(void*p,s32 value,s32 kind){s32 i=pick(p,kind);if(i<0||i>=D_004B41A8)return 0;*(s32*)((char*)D_1ECFC14+i*44)=value;return 1;}
s32 S_SetPathFlag2__FPvii(void*p,s32 value,s32 kind){s32 i=pick(p,kind);if(i<0||i>=D_004B41A8)return 0; s32 *q=(s32*)((char*)D_1ECFC18+i*44);*q|=value;return 1;}
}
