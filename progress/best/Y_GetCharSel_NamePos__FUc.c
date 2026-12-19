typedef unsigned char u8;
typedef unsigned long long u64;

u8 Y_GetCharSel_NamePos(u8 char_name_no) {
    if (char_name_no == 0x1B) return 8;
    if (char_name_no == 9) return 7;
    if (char_name_no == 7) return 6;
    if (char_name_no == 6) return 5;
    if (char_name_no == 5) return 4;
    if (char_name_no == 4) return 3;
    if (char_name_no == 3) return 2;
    if (char_name_no == 2) return 1;
    return 0;
}

extern void *D_0047A450;
extern u8 *D_00471A70[];
extern u8 *D_00471AC0[];
extern void dsc_StringsDisp(const u8 *, float, float, float, u8);
void Y_AdventurePilotDisp(u8 pilot_no, float x, float y, float rate, u8 type) {
    if (((u8 *)D_0047A450)[0xD2] != 0)
        dsc_StringsDisp(D_00471AC0[pilot_no], x, y, rate, type);
    else
        dsc_StringsDisp(D_00471A70[pilot_no], x, y, rate, type);
}

extern u8 D_00471B40[];
typedef struct { u64 a, b; } Y_CharSelChunk;
u8 Y_GetCharSel_PilotNo(u8 mission_no, u8 no) {
    Y_CharSelChunk Y_PlayerList[45];
    Y_CharSelChunk *src = (Y_CharSelChunk *)D_00471B40;
    int i;
    for (i = 0; i < 45; i++) Y_PlayerList[i] = src[i];
    return ((u8 *)Y_PlayerList)[mission_no * 8 + no];
}

extern u8 D_00471E10[];
u8 Y_GetTroops(u8 pilot_no) {
    u8 Y_PlayerTroops[9];
    *(u64 *)Y_PlayerTroops = *(u64 *)D_00471E10;
    Y_PlayerTroops[8] = D_00471E10[8];
    return Y_PlayerTroops[pilot_no];
}
