extern struct _SYS_LGDEVICE D_52E9C0;
extern struct _SYS_LGDEVICE *D_004B31EC;
extern s32 D_004B31E8;
extern s32 lgDevInit(void);
extern s32 lgDevClose(s32);
extern s32 _sysLgEnumerateOpen__FP13_SYS_LGDEVICEi(struct _SYS_LGDEVICE *, s32);

void sysLgInit__Fv(void)
{
    D_52E9C0.Handle = -1;
    D_004B31E8 = 0;
    lgDevInit();
    D_004B31E8 = _sysLgEnumerateOpen__FP13_SYS_LGDEVICEi(&D_52E9C0, 1);
}

void sysLgClose__Fv(void)
{
    if (D_52E9C0.Handle != -1) {
        lgDevClose(D_52E9C0.Handle);
        D_52E9C0.Handle = -1;
    }
}

s32 sysLgGetCurrentHandle__Fv(void)
{
    if (D_004B31EC != NULL) {
        return D_004B31EC->Handle;
    }
    return -1;
}

struct lgDevPosition *sysLgGetCurrentDataPtr__Fv(void)
{
    if (D_004B31EC != NULL) {
        return &D_004B31EC->Position;
    }
    return NULL;
}
