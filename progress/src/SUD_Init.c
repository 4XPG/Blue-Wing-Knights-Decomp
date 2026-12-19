extern s32 D_0041C3A0[4];
extern volatile s32 D_01BEE030[4];
extern "C" int sud_GetVersionStr();
void SUD_Init(void) {
    if (D_0041C3A0[0] <= 0) {
        D_01BEE030[0] = sud_GetVersionStr();
        D_0041C3A0[0]++;
    }
}
