extern s32 D_0041C3A0[4];
extern s32 D_01BEE030[4];
extern "C" int sud_GetVersionStr();
void SUD_Init(void) {
    if (D_0041C3A0[0] <= 0) {
        D_01BEE030[0] = sud_GetVersionStr();
        D_0041C3A0[0]++;
    }
}

struct SFXZClip { char pad[0x3C]; float z1, z2; };
int SFXZ_IsSetZclip(struct SFXZClip *p) {
    int v = 1;
    if (p->z1 == 0.0f && p->z2 == 0.0f) v = 0;
    return v;
}

extern s32 D_0041C3A0[4];
void SUD_Finish(void) {
    if (D_0041C3A0[0] > 0) D_0041C3A0[0] -= 1;
}
