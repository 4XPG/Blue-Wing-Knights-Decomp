extern void *sfx_SearchFreeHn(void);
extern s32 sfx_IsEnoughHnWorkSize(s32, s32, s32);
extern s32 sfx_InitHn(void *, s32, s32);
extern s32 SFXZ_Create(void);
extern s32 SFXA_Create(s32, s32, void *);
extern s32 SFX_Destroy(void *);
extern s32 SFXLIB_Error(s32, s32, void *);
extern s32 D_0041BCC8;
extern s8 D_00481B08;
extern s8 D_00481B38;
extern s8 D_00481B58;

void *SFX_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *temp_2;
    s32 temp_2_2;
    s32 *counterp;
    void *err;
    temp_2 = (s32 *) sfx_SearchFreeHn();
    if (temp_2 == NULL) {
        return NULL;
    }
    if (sfx_IsEnoughHnWorkSize(arg1, arg2, arg3) != 1) {
        SFXLIB_Error(0, 0, &D_00481B08);
        return NULL;
    }
    sfx_InitHn(temp_2, arg0, arg1);
    temp_2_2 = SFXZ_Create();
    if (temp_2_2 != 0) {
        temp_2[8] = temp_2_2;
        temp_2_2 = SFXA_Create(0, 0, &D_00481B38);
    }
    counterp = &D_0041BCC8;
    err = &D_00481B58;
    if (temp_2_2 == 0) {
        SFXLIB_Error(0, 0, err);
        SFX_Destroy(temp_2);
        return NULL;
    }
    *counterp += 1;
    temp_2[11] = temp_2_2;
    return temp_2;
}
