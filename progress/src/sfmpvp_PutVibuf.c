extern s32 copy2area(s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 viBufBeginPut(s32, s32 *, s32 *, s32 *, s32 *);
extern s32 viBufEndPut(s32, s32);

s32 sfmpvp_PutVibuf(s32 arg0, s32 arg1, s32 arg2) {
    s32 v0, v4, v8, vC;
    s32 r;
    viBufBeginPut(arg0, &v0, &v4, &v8, &vC);
    r = copy2area((v0 & 0x0FFFFFFF) | 0x20000000, v4,
                  (v8 & 0x0FFFFFFF) | 0x20000000, vC,
                  arg1, arg2, 0, 0);
    viBufEndPut(arg0, r);
    return r;
}
