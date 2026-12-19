extern char D_1BE7430[];
extern s32 SFPLY_GetResetFlg(s32);
extern s32 sfadxt_DestroySub(s32);
extern s32 sfadxt_SaveAdxtHn(s32);
extern s32 SFADXT_Stop(void *);

s32 SFADXT_Destroy(void *arg0) {
    s32 var = 0;
    void *p = *(void **)((char *)arg0 + 0x1B74);
    s32 hn = *(s32 *)p;
    void *obj = *(void **)((char *)p + 4);
    if (hn != 0) {
        var = hn;
        __builtin_memcpy(D_1BE7430, (char *)p + 8, 24);
        s32 v = *(s32 *)((char *)p + 0x20);
        *(s32 *)(D_1BE7430 + 0x18) = v;
        if (SFPLY_GetResetFlg(v) != 1) {
            var = sfadxt_DestroySub(var);
        } else {
            SFADXT_Stop(arg0);
            var = sfadxt_SaveAdxtHn(var);
        }
        ((s32 (**)(void *))*(void **)obj)[3](obj);
    }
    return var;
}
