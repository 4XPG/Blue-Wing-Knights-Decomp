s64 fabs(s64 x) { return (x & 0xFFFFFFFFLL) | (((x >> 32) & 0x7FFFFFFFLL) << 32); }
extern void _sceSifLoadModule(s32, s32, s32, s32, s32);
void sceSifLoadModule(s32 a0,s32 a1,s32 a2,s32 a3) { s32 tmp; _sceSifLoadModule(a0,a1,a2,(s32)&tmp,0); }
extern void _sceSifLoadModuleBuffer(s32,s32,s32,s32);
void sceSifLoadModuleBuffer(s32 a0,s32 a1,s32 a2) { s32 tmp; _sceSifLoadModuleBuffer(a0,a1,a2,(s32)&tmp); }
extern s32 _lf_bind(void); extern s32 _lf_version(void); extern s32 sceSifCallRpc(void *,s32,s32,void *,s32,void *,s32,s32,s32); extern s32 D_00776940; extern s32 D_00776740;
s32 sceSifSearchModuleByAddress(s32 arg0) { s32 r; if(_lf_bind()<0) return 0xFFFF0000; if(_lf_version()!=0) return 0xFFFEFFFC; D_00776740=arg0; r=sceSifCallRpc(&D_00776940,10,0,(void*)0x00770000,4,(void*)0x00770000,4,0,0); if(r>=0) return D_00776740; return 0xFFFEFFFF; }
