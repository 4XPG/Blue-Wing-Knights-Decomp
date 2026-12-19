extern u8 *D_0047A410[4];
extern u8 *D_0047A468[4];
extern "C" u8 Y_GetMissionInfo_chapter__FUc(u8 arg0);
extern "C" u8 Y_ChapterCheck__Fv(void) {
    s32 chapter;
    if (D_0047A410[0][0] == 1) {
        chapter = Y_GetMissionInfo_chapter__FUc(D_0047A410[0][1]);
    } else {
        chapter = D_0047A468[0][0];
    }
    return (u8)chapter;
}
