typedef signed int s32;
void M2VERR_InitErrInf(void *p);
extern s32 M2VLIB_CheckHn(void);
extern s32 M2VERR_SetCode(s32, s32);
s32 m2v_SetErrFunc(void *arg0, s32 arg1, s32 arg2)
{
  if (M2VLIB_CheckHn())
  {
    return M2VERR_SetCode(0, (s32) 0xFF030203);
  }
  char *p = ((char *) arg0) + 4;
 do { *((s32 *) (p + 4)) = arg2; *((s32 *) (((char *) arg0) + 4)) = arg1; } while (0);
  return 0;
}

s32 m2v_GetErrInf(void *arg0, void *arg1);
