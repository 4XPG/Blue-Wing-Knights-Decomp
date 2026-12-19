extern s32 D_0047A410[4];
struct VAPOR_W { char pad[0x24]; s8 f24; };
extern "C" int IsWorldMapKind__Fv(void) {
    int ReturnValue = 0;
    if (((struct VAPOR_W *)D_0047A410[0])->f24 != 0) ReturnValue = 1;
    return ReturnValue;
}
