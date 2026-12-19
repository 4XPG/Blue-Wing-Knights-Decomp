extern s32 D_00495BE8[4];
extern void _Error(void *, s32 *, s32);
extern void _dispRefImage(void *, s32, s32, s32);
extern void _dispRefImageField(void *, s32, s32, s32);
void _lastFrame(void *arg0) {
    s32 *p = (s32 *)arg0;
    s32 v = *(s32 *)((s8 *)p + 0x118);
    if (*(s32 *)((s8 *)p + 0x120) != 0) {
        _Error(arg0, D_00495BE8, v);
    } else if (*(s32 *)((s8 *)p + 0x174) == 3) {
        _dispRefImage(arg0, *(s32 *)((s8 *)p + 0x1BC), v - 1, v - 1);
    } else {
        s32 a = *(s32 *)((s8 *)p + 0x1CC);
        s32 b = *(s32 *)((s8 *)p + 0x1DC);
        _dispRefImageField(arg0, a, b, v - 1);
    }
    *(s32 *)((s8 *)p + 0x120) = 0;
}
