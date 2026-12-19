typedef void (*SJ_Fn4)(void *, s32, void *, void *);
struct SJChunkObj { char pad[0x1C]; void (*fn1C)(void *, s32, void *); void (*fn20)(void *, s32, void *); };
extern void SJ_SplitChunk(void *, s32, void *, void *);
extern void MEM_Copy(void *, void *, s32);

void sfadxt_GetFreeChunk(void **arg0, s32 arg1, s32 arg2) {
    SJ_Fn4 fn = *(SJ_Fn4 *)((char *)*arg0 + 0x18);
    fn(arg0, 0, (void *)arg1, (void *)arg2);
}

void sfadxt_PutDataChunk(void **arg0, s32 arg1, void *arg2) {
    char sp[0x10];
    if (arg1 == 0) {
        ((struct SJChunkObj *)*arg0)->fn1C(arg0, 0, arg2);
        return;
    }
    SJ_SplitChunk(arg2, arg1, arg2, sp);
    ((struct SJChunkObj *)*arg0)->fn20(arg0, 1, arg2);
    ((struct SJChunkObj *)*arg0)->fn1C(arg0, 0, sp);
}

void sfadxt_CopyData(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    char *p1B74 = *(char **)((char *)arg0 + 0x1B74);
    char *obj = *(char **)(p1B74 + 4);
    char *buf = *(char **)(p1B74 + 8);
    char sp[0x10];
    s32 n;
    extern void sfadxt_GetFreeChunk(void **, s32, s32);
    extern void sfadxt_PutDataChunk(void **, s32, void *);
    sfadxt_GetFreeChunk((void **)obj, (s32)buf, (s32)sp);
    n = *(s32 *)(sp + 4);
    if (arg2 < n) n = arg2;
    if (0x19000 < n) n = 0x19000;
    MEM_Copy((void *)*(s32 *)sp, (void *)arg1, n);
    sfadxt_PutDataChunk((void **)obj, n, sp);
    *(s32 *)(p1B74 + 0x48) += n;
    *arg3 = n;
}
