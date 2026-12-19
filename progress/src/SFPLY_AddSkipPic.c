extern s32 SFSET_GetCond(s32, s32);
typedef void (*SFPLY_Cb)(void *, s32, void *);
typedef struct { s32 dec; s32 skip; } S_PicCnt;
void SFPLY_AddSkipPic(void *arg0, s32 arg1, s32 arg2) {
    S_PicCnt *p = (S_PicCnt *)((char *)arg0 + 0x94C);
    p->skip += arg1;
    s32 cb = SFSET_GetCond((s32)arg0, 0x25);
    if (cb != 0) ((SFPLY_Cb)cb)(arg0, arg2, p);
}
