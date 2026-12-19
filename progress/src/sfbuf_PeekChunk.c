s32 sfbuf_PeekChunk(void **arg0, s32 arg1, void *arg2, void *arg3) {
    s32 temp = (*(s32 (**)())((char *)*arg0 + 0x24))();
    (*(void (**)(void *, s32, s32, void *))((char *)*arg0 + 0x18))(arg0, arg1, 0x7FFFFFFF, arg2);
    if (*(s32 *)((char *)arg2 + 4) < temp) {
        (*(void (**)(void *, s32, s32, void *))((char *)*arg0 + 0x18))(arg0, arg1, 0x7FFFFFFF, arg3);
        (*(void (**)(void *, s32, void *))((char *)*arg0 + 0x1C))(arg0, arg1, arg3);
    } else {
        *(s32 *)((char *)arg3 + 0) = 0;
        *(s32 *)((char *)arg3 + 4) = 0;
    }
    (*(void (**)(void *, s32, void *))((char *)*arg0 + 0x1C))(arg0, arg1, arg2);
    return temp;
}
