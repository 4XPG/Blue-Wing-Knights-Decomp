typedef struct { unsigned long long f[8]; } GsEnv;
void sceGsSetHalfOffset(GsEnv *p, s16 x, s16 y, s32 mode) {
 s64 hx=(s64)((p->f[6] >> 16) & 0x7ff);
 s64 hy=(s64)((p->f[6] >> 48) & 0x7ff);
 s64 dx=(s64)(s32)x - ((hx+1)>>1);
 s64 dy=(s64)(s32)y - ((hy+1)>>1);
 u64 hi;
 if (mode) hi=(u64)((dy<<4)+8)<<32;
 else hi=(u64)(dy<<4)<<32;
 p->f[4]=((u64)(dx<<4)&0xffffffffULL) | hi;
}
extern s32 D_1BF0780;
extern s32 D_1BF0880;
extern s32 DTX_CallUrpc(s32, s32*, s32, s32*, s32);
void SJRMT_GetChunk(s32 a, s32 b, s32 c, s32 *out) {
 s32 *in=&D_1BF0780, *ret=&D_1BF0880;
 in[0]=a; in[1]=b; in[2]=c;
 DTX_CallUrpc(0x26,in,3,ret,2);
 s32 x=ret[0]; out[0]=x;
 s32 y=ret[1]; out[1]=y;
}
s32 SJRMT_UngetChunk(s32 a,s32 b,s32 *v) {
 volatile s32 *src=v;
 s32 x=src[0];
 s32 *in=&D_1BF0780;
 in[0]=a; in[1]=b; in[2]=x; in[3]=src[1];
 return DTX_CallUrpc(0x27,in,4,0,0);
}
s32 SJRMT_PutChunk(s32 a,s32 b,s32 *v) {
 volatile s32 *src=v;
 s32 x=src[0];
 s32 *in=&D_1BF0780;
 in[0]=a; in[1]=b; in[2]=x; in[3]=src[1];
 return DTX_CallUrpc(0x28,in,4,0,0);
}
