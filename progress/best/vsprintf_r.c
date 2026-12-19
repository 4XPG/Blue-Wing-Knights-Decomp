struct VfBuf { s8 *base; s32 size; };
struct VfFile {
    s8 *p; s32 r; s32 w; s16 flags; s16 file;
    struct VfBuf bf;
    char pad[0x3C];
    void *data;
    char pad2[0x8];
};
extern int vfprintf(void *, s8 *, s32, s32);
int vsprintf_r(void *ptr, s8 *str, s8 *fmt, s32 ap) {
    struct VfFile f;
    int ret;
    f.flags = 0x208;
    f.w = 0x7fffffff;
    f.bf.size = 0x7fffffff;
    f.bf.base = str;
    f.data = ptr;
    f.p = str;
    ret = vfprintf(&f, fmt, ap, ap);
    *f.p = 0;
    return ret;
}
