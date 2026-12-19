#undef atoi
#undef strncmp
#undef MPV_CheckDelim
s32 atoi(s32);
s32 strncmp(s32, s32, s32);
s32 MPV_CheckDelim(s32);
extern s32 D_0047ECA8;
extern s32 D_0047ECB0;
s32 mpvhdec_DecSeqUdsc(void *arg0, s32 arg1, s32 arg2)
{
    s32 v_len;
    s32 v_i;
    s32 v_p;
    s32 v_base;
    v_len = arg2 - 4;
    v_i = 0;
    v_base = arg1 + 4;
    while (v_i < v_len) {
        v_p = v_base + v_i;
        v_i += 1;
        if (strncmp(v_p, (s32)&D_0047ECA8, 7) == 0) {
            *(s32 *)((char *)arg0 + 0x364) = (atoi(v_p + 0x10) != 0) ? 3 : 0;
        }
        if (strncmp(v_p, (s32)&D_0047ECB0, 7) == 0) {
            *(s32 *)((char *)arg0 + 0x358) = atoi(v_p + 0x10);
            *(s32 *)((char *)arg0 + 0x35C) = atoi(v_p + 0x18);
            *(s32 *)((char *)arg0 + 0x360) = atoi(v_p + 0x20);
        }
        if (MPV_CheckDelim(v_p) != 0) {
            break;
        }
    }
    return 0;
}
