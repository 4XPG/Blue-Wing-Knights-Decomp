typedef unsigned char u8;
typedef unsigned long long u64;
u8 Y_GetCharSel_NamePos(u8 char_name_no) {
    switch (char_name_no) {
    case 1: return 0; case 2: return 1; case 3: return 2;
    case 4: return 3; case 5: return 4; case 6: return 5;
    case 7: return 6; case 9: return 7; case 0x1b: return 8;
    default: return 0;
    }
}

extern u32 D_0047A450[];
extern u8 *D_00471A70[];
extern u8 *D_00471AC0[];
extern void dsc_StringsDisp(const u8 *, float, float, float, u8);
void Y_AdventurePilotDisp(u8 pilot_no, float x, float y, float rate, u8 type) {
    if (((u8 *)(unsigned long)D_0047A450[0])[0xd2] != 0)
        dsc_StringsDisp(D_00471AC0[pilot_no], x, y, rate, type);
    else
        dsc_StringsDisp(D_00471A70[pilot_no], x, y, rate, type);
}

extern u8 D_00471B40[];
typedef struct { u64 a, b; } Y_CharSelChunk;
u8 Y_GetCharSel_PilotNo(u8 mission_no, u8 no) {
    volatile Y_CharSelChunk Y_PlayerList[45];
    volatile Y_CharSelChunk *dst = Y_PlayerList;
    Y_CharSelChunk *src = (Y_CharSelChunk *)D_00471B40;
    int i;
    for (i = 0; i < 45; i++) { dst[i].a = src[i].a; dst[i].b = src[i].b; }
    return ((volatile u8 *)Y_PlayerList)[mission_no * 8 + no];
}

extern u8 D_00471E10[];
u8 Y_GetTroops(u8 pilot_no) {
    u8 Y_PlayerTroops[9];
    u8 *p = Y_PlayerTroops;
    *(u64 *)p = *(volatile u64 *)D_00471E10;
    p[8] = *(volatile u8 *)(D_00471E10 + 8);
    return Y_PlayerTroops[pilot_no];
}
