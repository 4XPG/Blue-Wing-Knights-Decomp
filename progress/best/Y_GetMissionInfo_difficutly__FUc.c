extern "C" {
extern volatile unsigned char D_00472A83[36 * 80];
unsigned char Y_GetMissionInfo_difficutly__FUc(unsigned char mission_no) {
    volatile unsigned char *p = D_00472A83;
    return p[mission_no * 36];
}
}
