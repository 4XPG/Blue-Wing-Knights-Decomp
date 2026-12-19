extern s32 sfply_ChkFin(s32);
extern s32 sfply_ChkBpa(s32);

s32 sfply_StatPlay(s32 arg0) {
    s32 temp5, var4, var2;
    if (sfply_ChkFin(arg0) != 0 || sfply_ChkBpa(arg0) != 0) {
        return *(s32 *)((char *)arg0 + 0x48);
    }
    temp5 = *(s32 *)((char *)arg0 + 0x4C);
    var4 = *(s32 *)((char *)arg0 + 0x48);
    if (temp5 >= 2) {
        var2 = var4;
        if (temp5 >= 5) {
            var4 = ((temp5 ^ 6) == 0) ? 6 : var4;
            goto block9;
        }
    } else {
block9:
        var2 = var4;
    }
    return var2;
}
