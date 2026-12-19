extern s32 D_0042CBA8[4];
extern int cvFsCallUsrErrFn(void *, int, int);
int cvFsError(int arg0) { return cvFsCallUsrErrFn(&D_0042CBA8[0], arg0, 0); }
