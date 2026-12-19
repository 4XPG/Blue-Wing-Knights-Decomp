struct SFX_Pair { s32 x, y; };
void SFX_SetPicUsrDat(void *arg0, s32 arg1, s32 arg2) {
    struct SFX_Pair *p = (struct SFX_Pair *)((char *)arg0 + 0x58);
    p->x = arg1;
    p->y = arg2;
}
