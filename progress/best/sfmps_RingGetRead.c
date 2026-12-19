void sflib_SetErrSub(s32 *p, s64 err);
extern s32 sfmps_ChkFatal(void);
extern s32 MPS_Init(s32, void *);
extern s32 SFLIB_SetErr(s32, s32);
extern char D_01BE86F8[16];
extern volatile s32 D_0041BBD8[4];
void SFMPS_Init(void);
extern s32 sfhds_CallS(void *, s32, void *);
extern char SFH_AnlyElemCodecAud[16];
extern char SFH_AnlyElemLayer[16];
extern char SFH_AnlyElemChNum[16];
extern char SFH_AnlyElemSmpHz[16];
void sfhds_AnlyAudio(void *arg0, s32 arg1, s32 *arg2);
typedef struct tagRingOut
{
  s32 a;
  s32 b;
  s32 pad[2];
  s32 c;
} RingOut;
extern s32 SFBUF_RingGetRead(void *, RingOut *, s32);
void sfmps_RingGetRead(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4)
{
  RingOut r;
  if (SFBUF_RingGetRead(arg0, &r, *((s32 *) (((char *) arg0) + 0x1AF4))) == 0)
  {
    *arg4 = r.b + r.c;
    *arg2 = r.b;
    *arg1 = r.a;
  }
}

