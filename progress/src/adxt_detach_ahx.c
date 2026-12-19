extern s32 D_0042C7BC[3];
void adxt_detach_ahx(void) {
    void (*fn)(void) = (void (*)(void))D_0042C7BC[0];
    if (fn != NULL) fn();
}
