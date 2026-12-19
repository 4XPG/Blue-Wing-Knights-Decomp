void S_EnemyChangeModel(struct world_object_info *p)
{
    void *t;
    t = *(void **)((char *)p + 0x1D8);
    if (t != 0) {
        *(s32 *)((char *)p + 0x1E4) = *(s32 *)((char *)t + 0x2C);
    } else {
        *(s32 *)((char *)p + 0x1E4) = 0;
    }
    *(s32 *)((char *)p + 0x1E0) = *(s32 *)((char *)p + 0x1D4);
    t = *(void **)((char *)p + 0x1DC);
    if (t != 0) {
        *(s32 *)((char *)p + 0x1E8) = *(s32 *)((char *)t + 0x2C);
    } else {
        *(s32 *)((char *)p + 0x1E8) = 0;
    }
}
