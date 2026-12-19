typedef signed int s32;
typedef struct {
    s32 atr[17];
    s32 ext[4];
    s32 pad[3];
    s32 bitrate;
    s32 vbv1;
    s32 vbv2;
    s32 vbv3;
    s32 link1;
    s32 link2;
    s32 pad2[2];
} CopyInfo;
extern void M2V_GetPicAtr(s32, void *);
extern void M2V_GetBitRate(s32, s32 *);
extern void M2V_GetVbvBufSiz(s32, s32 *, s32 *, s32 *);
extern void M2V_GetLinkFlg(s32, s32 *, s32 *);
#define H (*(s32 *)((char *)arg0 + 0x380))
#define SET(off, val) (*(s32 *)((char *)arg0 + (off)) = (val))
void mpvm2v_CopyPicAtr(void *arg0) {
    CopyInfo sp;
    s32 v, b, v2, l1, l2, e0, e1, e2, e3;
    M2V_GetPicAtr(H, &sp);
    M2V_GetBitRate(H, &sp.bitrate);
    M2V_GetVbvBufSiz(H, &sp.vbv1, &sp.vbv2, &sp.vbv3);
    M2V_GetLinkFlg(H, &sp.link1, &sp.link2);
    SET(0x1D0, sp.atr[0]); SET(0x1D4, sp.atr[1]); SET(0x1D8, sp.atr[2]); SET(0x1DC, sp.atr[3]);
    SET(0x1E0, sp.atr[4]); SET(0x1E4, sp.atr[5]); SET(0x1E8, sp.atr[6]); SET(0x1EC, sp.atr[7]);
    SET(0x1F0, sp.atr[8]); SET(0x1F4, sp.atr[9]); SET(0x1F8, sp.atr[10]); SET(0x1FC, sp.atr[11]);
    SET(0x200, sp.atr[12]); SET(0x204, sp.atr[13]); SET(0x208, sp.atr[14]); SET(0x20C, sp.atr[15]);
    SET(0x210, sp.atr[16]);
    b = sp.bitrate; v2 = sp.vbv2; l1 = sp.link1; l2 = sp.link2;
    e0 = sp.ext[0]; e1 = sp.ext[1]; e2 = sp.ext[2]; e3 = sp.ext[3];
    v = sp.vbv1;
    if (v < 0) v += 0x7FF;
    SET(0x214, e0); SET(0x28C, l2); SET(0x218, e1); SET(0x21C, e2);
    SET(0x220, e3); SET(0x27C, b); SET(0x280, v >> 11); SET(0x290, v2); SET(0x288, l1);
}
