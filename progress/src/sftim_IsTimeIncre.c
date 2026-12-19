struct SftimSub { s32 pad[6]; s32 f18; };
s32 sftim_IsTimeIncre(void *arg0) {
    struct SftimSub *p = (struct SftimSub *)((char *)arg0 + 0x94C);
    if (*(s32 *)((char *)arg0 + 0x48) != 4) return 0;
    if (*(s32 *)((char *)arg0 + 0x50) != 0) return 0;
    return p->f18 == 0;
}
