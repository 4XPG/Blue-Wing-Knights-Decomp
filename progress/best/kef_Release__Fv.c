extern "C" {
extern void (*D_1E49F80[30])(void);
void kef_Release__Fv(void) {
    int i;
    void (**p)(void) = D_1E49F80;
    for (i = 0; i < 30; i++, p++) {
        if (*p == 0) break;
        (*p)();
    }
}
}
