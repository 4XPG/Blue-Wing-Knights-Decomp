extern s32 sfply_TrStop(void *);

s32 sfply_Fin(void *arg0) {
    s32 r = sfply_TrStop(arg0);
    if (r == 0) {
        *(s32 *)((char *)arg0 + 0x4C) = 6;
    }
    return r;
}
