struct SFXErrorBlock { void (*func)(int, int); int param; int count; };
extern struct SFXErrorBlock D_0041BCD0;
void SFXLIB_Error(int a, int b, int code) {
    D_0041BCD0.count++;
    void (*fn)(int, int) = D_0041BCD0.func;
    int param = D_0041BCD0.param;
    if (fn != NULL) fn(param, code);
}

void SFX_SetOutBufSize(int *p, int a, int b) {
    p[2] = a;
    p[3] = b;
}
