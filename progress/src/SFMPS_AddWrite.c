/* identical to SFMPS_GetWrite (matched), with its names changed by decompdecomp */
typedef unsigned char u8;
void sfmps_InitInf(void *arg0) {
 s32 i; s32 *p;
 *(s32*)((u8*)arg0+0x2c)=-1;
 *(s32*)((u8*)arg0+0x1c)=0x7fffffff;
 i=0x43;
 *(s32*)((u8*)arg0+0)=0;
 p=(s32*)((u8*)arg0+0x140);
 *(s32*)((u8*)arg0+4)=0; *(s32*)((u8*)arg0+8)=0;
 *(s32*)((u8*)arg0+0xc)=0x7fffffff; *(s32*)((u8*)arg0+0x10)=0x7fffffff;
 *(s32*)((u8*)arg0+0x14)=0; *(s32*)((u8*)arg0+0x18)=0x7fffffff;
 *(s32*)((u8*)arg0+0x20)=-1; *(s32*)((u8*)arg0+0x24)=-1; *(s32*)((u8*)arg0+0x28)=-1; *(s32*)((u8*)arg0+0x30)=0;
 do { i--; *p=0; p--; } while(i>=0);
 *(s32*)((u8*)arg0+0x148)=0; *(s32*)((u8*)arg0+0x144)=0;
}
s32 SFLIB_SetErr(void *, s32);
s32 sfmps_DestroySub(s32);
s32 SFMPS_Destroy(void *arg0) {
 s32 *p=*(s32**)((u8*)arg0+0x1aec);
 s32 r=sfmps_DestroySub(*p);
 if (r) return SFLIB_SetErr(arg0, 0xff000d0a);
 return r;
}
s32 SFMPS_AddWrite(void *arg0) { return SFLIB_SetErr(arg0, 0xff000d0b); }
extern s32 *sfmps_GetHd(void);
extern void SFHDS_ReprocessHdr(void *);
extern void sfmps_SetCustomPketLen(void *);
extern s32 sfmps_ReprocessHdr(void *, void *, s32 *);
s32 SFMPS_Seek(void *arg0) {
 s32 *hdr=sfmps_GetHd();
 void *obj; s32 result=0;
 if (hdr != 0) {
   if (hdr[0] != 0) {
     obj=*(void**)((u8*)arg0+0x1aec);
     SFHDS_ReprocessHdr(arg0); sfmps_SetCustomPketLen(arg0);
     result=sfmps_ReprocessHdr(arg0,obj,hdr);
     if (result == 0) {
       *(s32*)((u8*)obj+0x20)=hdr[7]; *(s32*)((u8*)obj+0x24)=hdr[8];
       *(s32*)((u8*)arg0+0xdd4)=hdr[5]; *(s32*)((u8*)obj+0xc)=hdr[6];
     }
   }
 }
 return result;
}
