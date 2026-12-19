extern char D_00472A9C[];
extern "C" char *Y_GetMissionInfo_place__FUc(unsigned char mission_no) {
    return *(char * volatile *)(D_00472A9C + mission_no * 36);
}
