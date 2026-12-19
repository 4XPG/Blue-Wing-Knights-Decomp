extern s32 sfxcnv_IsCnvUpHalf(s32,s32,s32,s32,s32,s32,s32,s32,s32,s32);
extern void sfxcnv_CallYcc420plnToArgb8888(void *,void *,s32 *,s32 *,s32,s32);
void sfxcnv_CnvYcc420plnToArgb8888(void *arg0, void *arg1, s32 arg2, s32 arg3) {
 s32 *p=(s32*)arg1;
 s32 in[8];
 s32 out[4];
 in[0]=p[1]; in[1]=p[5]; in[2]=p[9]; in[3]=p[2]; in[4]=p[6]; in[5]=p[10]; in[6]=p[17];
 out[0]=arg2; out[1]=p[17];
 s32 up=sfxcnv_IsCnvUpHalf((s32)arg0,p[5],p[9],p[1],p[1],p[5],p[9],p[2],p[6],p[10]);
 s32 w=p[18]; if(up==1) w=(w+((u32)w>>31))>>1;
 out[2]=w;
 s32 h=*(s32*)((char*)arg0+8); if(h==0) h=p[2]*4;
 out[3]=h;
 s32 v=0; if(arg3==1) v=*(s32*)((char*)arg0+0x38);
 sfxcnv_CallYcc420plnToArgb8888(arg0,arg1,in,out,v,1);
}
