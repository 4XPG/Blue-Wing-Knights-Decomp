extern s32 sfadxt_WaitStart(s32, s32);

s32 SFADXT_Start(s32 arg0)
{
    sfadxt_WaitStart(arg0, 0);
    return 0;
}
