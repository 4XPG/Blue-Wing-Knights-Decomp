extern u8 *D_1EEA5E0[16];
extern "C" void dsc_StringsDisp__FPCUcfffUc(u8 *, u8);

extern "C" void Y_InsMessage_DispN__FUcUcUcfff(u8 buf_no, u8 no, u8 type, float x, float y, float alpha) {
    u8 *str = D_1EEA5E0[buf_no];
    u8 cnt = 0;
    for (;;) {
        if (cnt == no) break;
        if (*str == 0xFF) cnt++;
        str++;
    }
    dsc_StringsDisp__FPCUcfffUc(str, type);
    return;
}
