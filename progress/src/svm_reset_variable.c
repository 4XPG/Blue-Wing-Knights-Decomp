typedef s32 M2C_UNK;
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);
extern s32 D_0043C080;
extern M2C_UNK D_0043C0A0;
extern M2C_UNK D_1BF0B60;
extern M2C_UNK D_1BF0B68;
extern s32 D_1BF0B78;
void svm_reset_variable(void) {
    s32 *var_3;
    s32 var_2;
    memset(&D_0043C0A0, 0, 0x20);
    memset(&D_1BF0B60, 0, 8);
    memset(&D_1BF0B68, 0, 8);
    var_3 = &D_0043C080;
    var_2 = 5;
    do {
        var_2 -= 1;
        *var_3 = 0;
        var_3 += 1;
    } while (var_2 >= 0);
    D_1BF0B78 = 0;
}
