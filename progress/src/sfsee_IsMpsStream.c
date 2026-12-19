extern s32 SFTRN_IsSetup(s32, s32);

s32 sfsee_IsMpsStream(s32 arg0)
{
    return SFTRN_IsSetup(arg0, 1) != 0;
}
