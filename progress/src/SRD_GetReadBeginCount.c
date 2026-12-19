typedef struct { volatile s32 value; s32 pad[2]; } Big;
extern volatile Big D_0042CC08;
s32 SRD_GetReadBeginCount(void) { return D_0042CC08.value; }
