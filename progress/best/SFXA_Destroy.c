/* identical to SFXZ_Destroy (matched), with its names changed by decompdecomp */
extern s32 D_0041C170;

void SFXA_Destroy(s32 *arg0) {
    if (arg0 == NULL) {
        return;
    }
    *(volatile s32 *) arg0 = 0;
    D_0041C170 -= 1;
}
