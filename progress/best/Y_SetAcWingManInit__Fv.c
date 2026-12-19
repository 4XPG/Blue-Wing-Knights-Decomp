extern "C" u16 Y_GetAcViewer_AcNo__Fv(void) {
    return *(u16 *)0x01ED9CC0;
}

extern s32 D_0047A468[4];
extern "C" void Y_SetAcWingManInit__Fv(void) {
    ((u8 *)D_0047A468[0])[0x188] = 0;
    ((u8 *)D_0047A468[0])[0x29C] = 0;
    ((u8 *)D_0047A468[0])[0x3B0] = 0;
    ((u8 *)D_0047A468[0])[0x4C4] = 0;
    ((u8 *)D_0047A468[0])[0x5D8] = 0;
    ((u8 *)D_0047A468[0])[0x6EC] = 0;
    ((u8 *)D_0047A468[0])[0x800] = 0;
    ((u8 *)D_0047A468[0])[0x914] = 0;
}

extern u8 *D_0047A410[4];
extern u8 Y_GetMissionInfo_chapter__FUc(u8);
extern "C" u8 Y_ChapterCheck__Fv(void) {
    u8 chapter;
    if (D_0047A410[0][0] == 1)
        chapter = Y_GetMissionInfo_chapter__FUc(D_0047A410[0][1]);
    else
        chapter = D_0047A468[0];
    return chapter & 0xFF;
}

extern "C" u8 Y_GetAircraftMax__FUc(u8 pilot) {
    u8 max;
    switch (pilot) {
    case 0: max = 14; break;
    case 1: max = 14; break;
    case 2: max = 14; break;
    case 3: max = 5; break;
    case 4: max = 14; break;
    case 5: max = 14; break;
    case 6: max = 11; break;
    case 7: max = 11; break;
    case 8: max = 6; break;
    default: max = 0; break;
    }
    return max;
}
