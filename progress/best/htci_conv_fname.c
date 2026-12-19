s32 htci_is_bgn_host(s8 *);
s32 htci_is_inc_colon();
s32 strcat(s8 *, s8 *);
s32 strcpy(s8 *, s8 *);
s32 strlen(s8 *);
extern s8 D_0042EEC8[];
extern s8 D_0042EFD0[];
extern s8 D_004863B0[];
void htci_conv_fname(s8 *arg0, s8 *arg1)
{
  s8 new_var3;
  s32 len;
  s8 *new_var2;
  s8 *new_var;
  s32 new_var4;
  s32 i;
  s8 last;
  s8 first;
  new_var4 = htci_is_inc_colon();
  new_var2 = arg1;
  new_var = new_var2;
  *new_var = 0;
  if (new_var4 == 0)
  {
    strcpy(new_var2, D_0042EFD0);
  }
  if (htci_is_bgn_host(arg1) == 1)
  {
    strcat(arg1, D_0042EEC8);
    last = D_0042EEC8[strlen(D_0042EEC8) - 1];
    if (last != 0x5C)
    {
      if ((last != 0x2F) && (last != 0))
      {
        first = *arg0;
        if (first != 0x5C)
        {
          new_var3 = first;
          if (new_var3 != 0x2F)
          {
            strcat(arg1, D_004863B0);
          }
        }
      }
    }
  }
  strcat(new_var2, arg0);
  len = strlen(arg1);
  for (i = 0; i < len; i++)
  {
    if (new_var2[i] == 0x5C)
    {
      arg1[i] = 0x2F;
    }
  }

}

