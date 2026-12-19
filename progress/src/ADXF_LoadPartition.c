/* identical to sftrn_ConnTrnBuf0 (matched), with its names changed by decompdecomp */
extern int ADXF_LoadPartitionEx(s32, s32, s32, s32);
extern int sftrn_ConnBufTrn(s32, s32, s32);

int ADXF_LoadPartition(s32 a, s32 b, s32 c) { return ADXF_LoadPartitionEx(a, b, 0, c); }
int sftrn_BuildUsr(s32 a) { return sftrn_ConnBufTrn(a, 7, 8); }
int sftrn_ConnTrnBufA(s32 a, s32 b, s32 c) { return ADXF_LoadPartitionEx(a, b, 1, c); }
int sftrn_ConnTrnBufU(s32 a, s32 b, s32 c) { return ADXF_LoadPartitionEx(a, b, 2, c); }
