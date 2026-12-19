extern void *D_004B31B0;
int GraphStream_IsFinisedID__Fi(s32 arg0) {
    union { s64 q; struct { s32 w0; u16 h1; u16 h2; } w; } u;
    int id, a;
    u.q = *(s64 *)0x12001080;
    a = u.w.h1;
    id = u.w.h2;
    if (!(a < id && (u32)a >= *(u32 *)((char *)D_004B31B0 + 0x34))) id = a;
    if (id >= arg0) return 1;
    return 0;
}
