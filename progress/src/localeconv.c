typedef signed int s32;

extern s32 D_00415550[];
extern s32 _localeconv_r(s32);

int localeconv(void)
{
    return _localeconv_r(D_00415550[0]);
}
