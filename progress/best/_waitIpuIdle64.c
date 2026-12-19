extern int _nextBit(int, int);
extern void _flushBuf(int, int);
extern void _extrainfo(int);
s32 _sliceB(int arg0) {
    *(s32*)((char*)arg0 + 0x1B4) = _nextBit(arg0, 5);
    if (_nextBit(arg0, 1) != 0) {
        _nextBit(arg0, 1);
        _flushBuf(arg0, 7);
        _extrainfo(arg0);
    }
    return 0;
}

extern void _dispRefImage(void *, s32, s32, s32);
extern void _dispRefImageField(void *, s32, s32, s32);
void _outputFrame(void *arg0, s32 arg1, s32 arg2) {
    s32 *p=(s32*)arg0;
    s32 a,b;
    if (arg2) {
        if (p[0x174/4] == 3) {
            a = (p[0x150/4] == 3) ? p[0x1C4/4] : p[0x1B8/4];
            _dispRefImage(arg0,a,arg1-1,arg1);
        } else {
            b = (p[0x150/4] == 3) ? p[0x1E4/4] : p[0x1D8/4];
            a = (p[0x150/4] == 3) ? p[0x1D4/4] : p[0x1C8/4];
            _dispRefImageField(arg0,a,b,arg1-1);
        }
    }
    if (p[0xF8/4] == 1) p[0xF8/4]=2;
}

extern void _dispatchMpegCbNodata(s32, s32);
s64 _waitIpuIdle64(void *arg0) {
    s32 var_5 = 0;
    s64 temp_4 = *(volatile s64 *)0x10002000;
    s64 var_2;
    if (temp_4 < 0) {
        var_2 = temp_4;
        if (!(*(volatile s32 *)0x10002010 & 0x4000)) {
            s32 cnt = 0;
            for (;;) {
                var_5++;
                if (cnt >= 0x1389) {
                    _dispatchMpegCbNodata(*(s32*)((char*)arg0+0x858), var_5);
                    var_5 = 0;
                }
                if (*(volatile s64 *)0x10002000 < 0) {
                    cnt = var_5;
                    if (*(volatile s32 *)0x10002010 & 0x4000) break;
                } else break;
            }
        }
    } else {
        var_2 = *(volatile s64 *)0x10002000;
    }
    return var_2;
}
