extern void MEM_Copy(void *, void *, s32);
extern void sfadxt_GetFreeChunk(void **, s32, s32);
extern void sfadxt_PutDataChunk(void **, s32, void *);
extern s32 ADXT_IsEndcode(s32, s32, void *);
extern s32 ADXT_IsHeader(s32, s32, void *);
extern s32 SFHDS_GetMuxVerNum(void *);
extern s32 sfadxt_SearchAlign(void *, s32, s32);
extern void sfadxt_AdjustSync(void);
extern s32 SFBUF_RingAddRead(s32, s32, s32);

void sfadxt_CopyData(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    char *p1B74 = *(char **)((char *)arg0 + 0x1B74);
    char *obj = *(char **)(p1B74 + 4);
    char *buf = *(char **)(p1B74 + 8);
    char sp[0x10];
    s32 n;
    sfadxt_GetFreeChunk((void **)obj, (s32)buf, (s32)sp);
    n = *(s32 *)(sp + 4);
    if (arg2 < n) n = arg2;
    if (0x19000 < n) n = 0x19000;
    MEM_Copy((void *)*(s32 *)sp, (void *)arg1, n);
    sfadxt_PutDataChunk((void **)obj, n, sp);
    *(s32 *)(p1B74 + 0x48) += n;
    *arg3 = n;
}

s32 sfadxt_AdjDiscard(s32 arg0, s32 arg1, s32 *arg2) {
    s32 p = arg0, n = 0;
    char sp[0x10];
    *arg2 = 0;
    while (n < arg1) {
        s32 cur = p;
        p += 0x12;
        if (ADXT_IsEndcode(cur, 0x12, sp) != 0) {
            *arg2 = 1;
            break;
        }
        n += 0x12;
    }
    return n;
}

void sfadxt_ExcludeHdr(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 v = 0;
    char *p1B74 = *(char **)((char *)arg0 + 0x1B74);
    char sp[0x10];
    *arg3 = 0;
    if (arg2 >= 0x120) {
        v = *(s32 *)sp;
        if (ADXT_IsHeader(arg1, arg2, sp) == 0) {
            v = 0;
            if (SFHDS_GetMuxVerNum(arg0) < 0x6C) {
                v = sfadxt_SearchAlign(arg0, arg1, arg2) - arg1;
            }
        }
        *arg3 = v;
        *(void **)(p1B74 + 0x3C) = sfadxt_AdjustSync;
    }
}

void sfadxt_RingAddRead(void *arg0, s32 arg1) {
    SFBUF_RingAddRead((s32)arg0, *(s32 *)((char *)arg0 + 0x1B7C), arg1);
}
