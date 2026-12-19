/* SFD_UpdateTime */
s32 SFLIB_CheckHn(void);
s32 SFLIB_SetErr(s32, s32);
s32 SFSET_GetCond(s32, s32);
s32 sftim_UpdateTime(s32);
s32 SFD_UpdateTime(s32 arg0) {
    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF00012A);
    }
    if (SFSET_GetCond(arg0, (s32)0x47) != 1) {
        sftim_UpdateTime(arg0);
        return 0;
    }
}

/* sftim_Tc2Time29N */
s32 sftim_Tc2TimeN(s32);
void sftim_Tc2Time29N(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    sftim_Tc2TimeN(0x7530);
    *arg3 = arg0;
}

/* sftim_Tc2Time59N */
void sftim_Tc2Time59N(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    sftim_Tc2TimeN(0xEA60);
    *arg3 = arg0;
}

/* sftim_Tc2Time23D */
void sftim_Tc2Time23D(s32 arg0, void *arg1, s32 *arg2, s32 *arg3) {
    s32 t = *(s32 *)((char *)arg1 + 0xC);
    *arg2 = ((((*(s32 *)((char *)arg1 + 0x10) * 0xC) + (t / 10)) * 2)
             + ((*(s32 *)((char *)arg1 + 8) * 0x15114) + (t * 0x59E))
             + (*(s32 *)((char *)arg1 + 0x14) + *(s32 *)((char *)arg1 + 0x18))) * 0x3E8;
    *arg3 = arg0;
}
