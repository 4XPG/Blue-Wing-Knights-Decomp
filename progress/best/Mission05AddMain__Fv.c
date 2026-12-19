extern "C" void t_UpdateACWork__FP11_AIRCRAFT_W(int);
extern int D_01ED5120[6];
extern "C" void Mission05AddMain__Fv(void) {
    s64 i;
    int *p = D_01ED5120;
    i = 0;
    do {
        t_UpdateACWork__FP11_AIRCRAFT_W(*p);
        i = (s64)(s8)(i + 1);
        p++;
    } while (i < 6);
}
