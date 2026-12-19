extern "C" {
extern s32 DIntr(void);
extern s32 EIntr(s32 arg0, s32 arg1);
extern s32 _sendIpuCommand(void *arg0, s32 arg1);
extern s32 _waitIpuIdle(void *arg0);
extern s32 _dispatchMpegCallback(s32 arg0, void *arg1, s32 arg2);
void _setDefaultQM(void *arg0, s32 arg1, s32 arg2) {
    s32 buf[8];
    s32 temp;
    buf[0] = 2;
    _dispatchMpegCallback(*(s32 *)((char *)arg0 + 0x858), buf, 2);
    _waitIpuIdle(arg0);
    *(volatile s32 *)0x10002000 = 0;
    _waitIpuIdle(arg0);
    temp = DIntr();
    *(volatile s32 *)0x1000B410 = arg2 & 0x0fffffff;
    *(volatile s32 *)0x1000B420 = 4;
    *(volatile s32 *)0x1000B400 = 0x101;
    if (temp != 0) {
        EIntr(0x101, 0x1000B420);
    }
    _sendIpuCommand(arg0, arg1);
    _waitIpuIdle(arg0);
    buf[0] = 3;
    _dispatchMpegCallback(*(s32 *)((char *)arg0 + 0x858), buf, 3);
}
}
