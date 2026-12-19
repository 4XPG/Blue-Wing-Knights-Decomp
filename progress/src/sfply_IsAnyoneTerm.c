extern s32 SFSET_GetCond(s32, s32);
extern s32 SFTRN_GetTermFlg(s32, s32);
extern s32 SFBUF_GetTermFlg(s32, u32);

s32 sfply_IsAnyoneTerm(s32 arg0) {
    u32 i;
    if (SFSET_GetCond(arg0, 5) != 0 && SFTRN_GetTermFlg(arg0, 6) != 0) return 1;
    if (SFSET_GetCond(arg0, 6) != 0 && SFTRN_GetTermFlg(arg0, 7) != 0) return 1;
    for (i = 0; i < 8; i++) {
        if (SFBUF_GetTermFlg(arg0, i) != 0) return 1;
    }
    return 0;
}
