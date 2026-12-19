extern struct t_lazer_work *D_004B37F8;
extern unsigned char D_01E4FBD0[];
extern "C" void memcpy(void *, const void *, unsigned int);

extern "C" struct t_lazer_work *kef_M24GetLASER_WP__Fv(void)
{
    return D_004B37F8;
}

extern "C" void kef_EntryM24Laser__FPA16_fP17T_LAZER_INITPARAMUif(float (*arg0)[16], struct T_LAZER_INITPARAM *arg1, unsigned int arg2, float fparg0)
{
    if (*(s32 *)0x01E4FBBC != 1) {
        *(s32 *)0x01E4FBBC = 1;
        *(f32 *)0x01E4FC14 = fparg0;
        *(s32 *)0x01E4FBB0 = 0;
        *(s32 *)0x01E4FBB4 = 0;
        *(s32 *)0x01E4FBC0 = (s32)arg0;
        memcpy(D_01E4FBD0, arg1, 0x40);
        *(s32 *)0x01E4FC10 = arg2;
        D_004B37F8 = (struct t_lazer_work *)0;
        *(s32 *)0x01E4FBB8 = arg2 + *(s32 *)((char *)arg1 + 0x20) + 0x1E;
    }
}

extern "C" void kef_InitM24Laser__Fv(void)
{
    *(s32 *)0x01E4FBB0 = 0;
    *(s32 *)0x01E4FBB4 = 0;
    *(s32 *)0x01E4FBBC = 0;
    *(s32 *)0x01E4FBC0 = 0;
}
