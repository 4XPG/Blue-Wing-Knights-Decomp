extern s64 nGameMainGetMissionInitKind(void);
extern void B_M26DemoInit(int);
extern void _m26Init(int);

void B_Mission26Init(int flag) {
    if (((s64)(nGameMainGetMissionInitKind() << 0x38) >> 0x38) == 2) {
        B_M26DemoInit(flag);
    } else {
        _m26Init(flag);
    }
}
