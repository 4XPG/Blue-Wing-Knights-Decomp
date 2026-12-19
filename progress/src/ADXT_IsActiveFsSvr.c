extern volatile u32 D_004203C8[4];
int ADXT_IsActiveFsSvr(void) { return D_004203C8[0] != 0; }
