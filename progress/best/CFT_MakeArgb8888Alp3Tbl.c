typedef signed long long s64; typedef signed short s16; typedef signed int s32;
extern s32 CFT_GetMaxAlpha(void); extern s64 dpadd(s64,s64); extern s64 dpmul(s64,s64); extern s32 dptoli(s64); extern s64 litodp(s32);
extern volatile s64 D_0047E9D8,D_0047E9E0,D_0047E9E8,D_0047E9F0,D_0047E9F8,D_0047EA00;
void CFT_MakeArgb8888Alp3Tbl(s16 *arg0) {
 s32 i=0; register s64 bias=(s64)0xff80 << 46; s32 maxa=CFT_GetMaxAlpha();
 s16 *table2=(s16*)((char*)arg0+0x1000); s16 *table1=(s16*)((char*)arg0+0x800);
 do {s32 off=i<<3; s64 x=litodp(i-128); s16 *p=(s16*)((char*)table1+off); s16*q=(s16*)((char*)table2+off);
 p[2]=dptoli(dpadd(dpmul(x,D_0047E9D8),bias));i++;
 p[0]=0;p[1]=dptoli(dpadd(dpmul(x,D_0047E9E0),bias));p[3]=0;
 q[2]=0;q[1]=dptoli(dpadd(dpmul(x,D_0047E9E8),bias));q[3]=0;q[0]=dptoli(dpadd(dpmul(x,D_0047E9F0),bias));}while(i<256);
 s16*p=arg0;i=15;do{i--;p[2]=0;p[1]=0;p[0]=0;p[3]=0;p+=4;}while(i>=0);
 p=(s16*)((char*)arg0+128);s32 n=0;i=111;do{s32 c=n/112;n+=256;i--;s16 z=dptoli(dpadd(dpmul(litodp(c-16),D_0047E9F8),bias));p[3]=maxa<<5;p[0]=z;p[2]=z;p[1]=z;p+=4;}while(i>=0);
 p=(s16*)((char*)arg0+1024);i=15;do{i--;p[2]=0x458d;p[1]=0x458d;p[0]=0x458d;p[3]=maxa<<6;p+=4;}while(i>=0);
 p=(s16*)((char*)arg0+1152);n=0;i=111;do{s32 c=n/112;n+=256;i--;s16 z=dptoli(dpadd(dpmul(litodp(239-c),D_0047EA00),bias));p[3]=maxa<<6;p[0]=z;p[2]=z;p[1]=z;p+=4;}while(i>=0);
}
