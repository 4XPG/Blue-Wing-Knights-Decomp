extern void tef_DrawNet();
extern "C" void Mission04Draw__FSc(s64 arg0) {
    s64 v = (s64)((arg0 << 0x38) >> 0x38);
    if (v == 1) tef_DrawNet();
}
