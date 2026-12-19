extern "C" s32 Y_StepConfig__Fv();
extern u8 *D_0047A408[];
extern volatile s32 D_004B2900;
extern u8 D_004B3188;
extern "C" void StepConfig__Fv(void) {
    s32 Ret = Y_StepConfig__Fv() & 0xFF;
    if (Ret != 0) {
        u8 t = D_004B3188;
        if (t != 0x14) D_004B2900 = t;
        if (Ret == 0x16) {
            D_004B3188 = *D_0047A408[0];
            *(s32 *)D_0047A408[0] = 0x14;
        } else {
            D_004B3188 = *D_0047A408[0];
            *(s32 *)D_0047A408[0] = (u8)D_004B2900;
        }
    }
}
