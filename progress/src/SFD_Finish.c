extern char D_0041BB60[0x20];
extern s32 D_0041BBB4[8];
void SFBUF_Finish(void *);
s32 SFD_Destroy(s32);
s32 SFTIM_Finish(void *);
s32 SFTRN_Finish(void *);
void sflib_FinishBaseLib(void);
s32 sflib_FinishCs(void);
void sflib_FinishSub(void);
s32 SFD_Finish(void) {
    s32 var_16, temp_16, temp_2, var_18;
    s32 *var_17;
    var_18 = 0;
    var_16 = 7;
    var_17 = &D_0041BBB4[0];
    do {
        temp_2 = *var_17;
        var_17++;
        if (temp_2 != 0) {
            var_18 = SFD_Destroy(temp_2);
        }
        var_16 -= 1;
    } while (var_16 >= 0);
    SFTIM_Finish(D_0041BB60);
    SFBUF_Finish(D_0041BB60 + 0xC);
    temp_16 = SFTRN_Finish(D_0041BB60 + 0x10);
    sflib_FinishCs();
    sflib_FinishSub();
    sflib_FinishBaseLib();
    if (temp_16 != 0) return temp_16;
    return var_18;
}
