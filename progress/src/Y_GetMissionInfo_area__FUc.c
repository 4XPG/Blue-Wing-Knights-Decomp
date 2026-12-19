extern char D_00472A98[];
extern "C" char *Y_GetMissionInfo_area__FUc(unsigned char mission_no) {
    return *(char * volatile *)(D_00472A98 + mission_no * 36);
}
