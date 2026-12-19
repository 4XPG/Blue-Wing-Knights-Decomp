extern s32 SFBUF_GetRTot(void *, s32);

typedef struct { s64 v[5]; } __attribute__((packed)) Copy40;
typedef struct { char pad[0xD04]; Copy40 src; Copy40 dst; } Big;

void sfmpv_FixedForSeek(void *arg0) {
    Big *b = (Big *)arg0;
    s32 *p = (s32 *)((char *)arg0 + 0x1B28);
    s32 *q = (s32 *)((char *)arg0 + 0xD2C);
    s32 t = p[4];
    if (p[8] < 0) {
        p[8] = SFBUF_GetRTot(arg0, t) + 4;
    }
    if (q[8] < 0) {
        b->dst = b->src;
    }
}
