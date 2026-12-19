extern s32 SFBUF_GetTermFlg(s32, s32);

s32 SFPLY_IsTermSupply(s32 arg0)
{
    return SFBUF_GetTermFlg(arg0, *(s32 *)((char *)arg0 + 0x1AB4)) != 0;
}
