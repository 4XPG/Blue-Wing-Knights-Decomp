int GraphSurface_GetHeight(unsigned int hSurface) {
    s32 *base = *(s32 **)0x4F2658;
    s32 *p = (s32 *)((char *)base + (hSurface & 0xFFFF) * 12);
    s32 *q = (s32 *)p[2];
    return q[9];
}

int GraphSurface_GetBpp(unsigned int hSurface) {
    s32 *base = *(s32 **)0x4F2658;
    s32 *p = (s32 *)((char *)base + (hSurface & 0xFFFF) * 12);
    s32 *q = (s32 *)p[2];
    return q[12];
}

int GraphSurface_GetWidth(unsigned int hSurface) {
    s32 *base = *(s32 **)0x4F2658;
    s32 *p = (s32 *)((char *)base + (hSurface & 0xFFFF) * 12);
    s32 *q = (s32 *)p[2];
    return q[8];
}

struct GSBUFFINFO *GraphSurface_GetGsBuffInfo(unsigned int hSurface) {
    s32 *base = *(s32 **)0x4F2658;
    s32 *p = (s32 *)((char *)base + (hSurface & 0xFFFF) * 12);
    s32 *q = (s32 *)p[2];
    return (struct GSBUFFINFO *)((char *)q + 0x44);
}
