extern s32 D_0041C3A0[4];
extern s32 D_01BEE030[4];
extern "C" int sud_GetVersionStr();
void SUD_Init(void) {
    if (D_0041C3A0[0] <= 0) {
        s32 *p = D_01BEE030;
        s32 v = sud_GetVersionStr();
        *p = v;
        D_0041C3A0[0]++;
    }
}

struct SFXZClip { char pad[0x3C]; float z1, z2; };
int SFXZ_IsSetZclip(struct SFXZClip *p) {
    float a = p->z1, b = p->z2;
    int v = 1;
    if (a == 0.0f && b == 0.0f) v = 0;
    return v;
}
