void sfxset_ShiftBufInfByLine(s32 *arg0, s32 arg1) {
    s32 base = arg0[0];
    s32 t = arg0[1];
    s32 p = arg1 * t;
    arg0[2] = arg0[2] - arg1;
    arg0[0] = base + p;
}
