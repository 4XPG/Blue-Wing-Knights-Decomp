extern "C" void tef_ReleaseFilterTex__Fv(void);
extern "C" void tef_ReleaseFireDustTex__Fv(void);
extern "C" void tef_ReleaseRainTex__Fv(void);
extern "C" void tef_ReleaseSporeTex__Fv(void);
extern s32 D_0046EBE0[];
extern s32 D_0046EC70[];
extern s32 D_0046ECD0[];
extern s32 D_0046ED00[];
extern s32 D_0046ED40[];
extern s32 D_004B3C94;

extern "C" void tef_ReleaseFilter__Fv(void)
{
    s32 *pSetting;
    s32 TexFlag;
    TexFlag = 0;
    pSetting = D_0046EBE0;
    if (pSetting[0] > 0) {
        do {
            if ((pSetting[0] == D_004B3C94) && ((pSetting[1] != 0) || (pSetting[2] != 0) || (pSetting[3] != 0)) && !(TexFlag & 1)) {
                tef_ReleaseFilterTex__Fv();
                TexFlag |= 1;
            }
            pSetting += 4;
        } while (pSetting[0] > 0);
    }
    pSetting = D_0046EC70;
    if (pSetting[0] > 0) {
        do {
            if ((pSetting[0] == D_004B3C94) && ((pSetting[1] != 0) || (pSetting[2] != 0) || (pSetting[3] != 0)) && !(TexFlag & 1)) {
                tef_ReleaseFilterTex__Fv();
                TexFlag |= 1;
            }
            pSetting += 4;
        } while (pSetting[0] > 0);
    }
    pSetting = D_0046ECD0;
    if (pSetting[0] > 0) {
        do {
            if ((pSetting[0] == D_004B3C94) && ((pSetting[1] != 0) || (pSetting[2] != 0) || (pSetting[3] != 0)) && !(TexFlag & 2)) {
                tef_ReleaseRainTex__Fv();
                TexFlag |= 2;
            }
            pSetting += 4;
        } while (pSetting[0] > 0);
    }
    pSetting = D_0046ED00;
    if (pSetting[0] > 0) {
        do {
            if ((pSetting[0] == D_004B3C94) && ((pSetting[1] != 0) || (pSetting[2] != 0) || (pSetting[3] != 0)) && !(TexFlag & 4)) {
                tef_ReleaseFireDustTex__Fv();
                TexFlag |= 4;
            }
            pSetting += 4;
        } while (pSetting[0] > 0);
    }
    pSetting = D_0046ED40;
    if (pSetting[0] > 0) {
        do {
            if ((pSetting[0] == D_004B3C94) && ((pSetting[1] != 0) || (pSetting[2] != 0) || (pSetting[3] != 0)) && !(TexFlag & 8)) {
                tef_ReleaseSporeTex__Fv();
                TexFlag |= 8;
            }
            pSetting += 4;
        } while (pSetting[0] > 0);
    }
}
