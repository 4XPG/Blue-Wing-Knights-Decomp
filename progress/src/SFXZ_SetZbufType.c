extern int D_0041C174[4];
void SFXZ_SetZbufType(int arg0) { D_0041C174[0] = arg0; }

extern s32 D_0041C3A0;
extern s32 D_01BEE030;
extern "C" int sud_GetVersionStr();
void SUD_Init(void) {
    if (D_0041C3A0 <= 0) {
        D_01BEE030 = sud_GetVersionStr();
        D_0041C3A0++;
    }
}

struct SFXZClip { char pad[0x3C]; float z1, z2; };
int SFXZ_IsSetZclip(struct SFXZClip *p) {
    return (p->z1 != 0.0f) || (p->z2 != 0.0f);
}

extern s32 D_0041C3A0_sud;
void SUD_Finish(void) {
    if (D_0041C3A0 > 0) D_0041C3A0 -= 1;
}
