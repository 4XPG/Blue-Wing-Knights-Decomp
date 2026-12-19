extern s32 D_1E2AB20[];
extern s16 D_1E2AAC0[];
extern "C" s16 sd_get_spu_pitch__Fi(int);
extern "C" int sd_set_idx__Fii(int vno, int index)
{
  if (vno < 0)
  {
    goto err;
  }
  if (vno > (0x31 - 1))
  {
    goto err;
  }
  goto ok;
  err:
  return -1;

  ok:
  D_1E2AB20[vno] = index;

  D_1E2AAC0[vno] = sd_get_spu_pitch__Fi(index);
  return 0;
}

