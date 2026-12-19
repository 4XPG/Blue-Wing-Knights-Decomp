extern void MEM_Copy(void *, void *, s32);
extern void sfadxt_GetFreeChunk(void **, s32, s32);
extern void sfadxt_PutDataChunk(void **, s32, void *);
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
