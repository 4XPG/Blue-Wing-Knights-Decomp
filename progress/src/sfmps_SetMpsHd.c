extern void *sfmps_GetSupSj(void);
extern s32 SFBUF_GetWTot(void *, s32, s32, s32);
s32 sfmps_IsPrepEnd(void *arg0);
extern void MPS_GetSysHd(s32, void *, s32);
void sfmps_GetStmNum(void *arg0, s32 *arg1, s32 *arg2);
extern void MPS_GetPackHd(s32, void *);
extern void MPS_GetSysHd(s32, void *, s32);
void sfmps_SetMvInf(void *arg0);
extern void *sfmps_GetHd(void);
void sfmps_SetMpsHd(void *arg0)
{
  void *dst = sfmps_GetHd();
  s32 new_var;
  if (dst != 0)
  {
    s32 *h;
    s32 *m = (s32 *) (((char *) arg0) + 0xCC0);
    s32 *p = (s32 *) (((char *) arg0) + 0x90C);
    if ((*((s32 **) (((char *) arg0) + 0x1AEC)))[4] != 0x7fffffff)
    {
      *((s32 *) (((char *) m) + 0x118)) = (*((s32 **) (((char *) arg0) + 0x1AEC)))[4] - (*((s32 *) (((char *) dst) + 0x18)));
      if ((*((s32 *) dst)) == 0)
      {
        ((s32 *) dst)[1] = 50 * p[6];
        ((s32 *) dst)[2] = p[7];
        ((s32 *) dst)[3] = (*((s32 **) (((char *) arg0) + 0x1AEC)))[1];
        ((s32 *) dst)[4] = (*((s32 **) (((char *) arg0) + 0x1AEC)))[2];
        new_var = *((s32 *) (((char *) m) + 0x114));
        ((s32 *) dst)[5] = new_var;
        ((s32 *) dst)[6] = (*((s32 **) (((char *) arg0) + 0x1AEC)))[3];
        ((s32 *) dst)[7] = (*((s32 **) (((char *) arg0) + 0x1AEC)))[8];
        ((s32 *) dst)[8] = (*((s32 **) (((char *) arg0) + 0x1AEC)))[9];
      }
    }
  }
}

