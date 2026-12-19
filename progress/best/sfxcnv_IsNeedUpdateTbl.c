extern s32 SFXA_IsNeedUpdateLumiTbl(s32);
s32 sfxcnv_IsNeedUpdateTbl(void *arg0, u32 arg1) {
    s32 v = 1;
    s32 type = *(s32 *)((char *)arg0 + 0x34);
    if (type == 100) { v = 0; goto done; }
    if (type != arg1) goto done;
    if (arg1 >= 14) {
        if (arg1 < 21) { v = 0; goto done; }
        if (arg1 < 23) { v = 0; goto done; }
        goto done;
    }
    if (arg1 >= 11) goto done;
    if (arg1 == 1) { v = 0; goto done; }
    if (arg1 == 0) goto done;
    if (arg1 == 2) {
        s32 r = SFXA_IsNeedUpdateLumiTbl(*(s32 *)((char *)arg0 + 0x2C));
        if (r != v) v = 0;
        goto done;
    }
    if (arg1 == 3) v = 0;
done:
    return v;
}
