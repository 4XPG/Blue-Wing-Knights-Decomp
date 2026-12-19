extern int D_0041BCDC[4];
void SFX_SetCcirFx(int arg0) { D_0041BCDC[0] = arg0; }

extern int D_0041BCC4[4];
void SFX_SetForceSplitField(int arg0) { D_0041BCC4[0] = arg0; }

struct SFXErrorBlock { void (*func)(int, int); int param; int count; };
extern struct SFXErrorBlock D_0041BCD0;
void SFXLIB_Error(int a, int b, int code) {
    D_0041BCD0.count++;
    if (D_0041BCD0.func != NULL) {
        D_0041BCD0.func(D_0041BCD0.param, code);
    }
}

void SFX_SetOutBufSize(int *p, int a, int b) {
    p[3] = b;
    p[2] = a;
}
