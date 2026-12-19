extern s32 D_0041BB4C[4];
extern "C" s32 SFLIB_CheckHn(char*);
extern "C" s32 SFLIB_SetErr(s32,s32);
extern "C" void sflib_SetErrFnSub(char*,s32,s32);
s32 SFD_SetErrFn(char *arg0,s32 arg1,s32 arg2){
  if(arg0==0){ sflib_SetErrFnSub((char*)&D_0041BB4C[0],arg1,arg2); }
  else {
    if(SFLIB_CheckHn(arg0)!=0) return SFLIB_SetErr(0,0xFF000101);
    sflib_SetErrFnSub(arg0+0x98C,arg1,arg2);
  }
  return 0;
}
