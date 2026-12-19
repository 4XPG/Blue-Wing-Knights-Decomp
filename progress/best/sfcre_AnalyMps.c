typedef struct {
    u8 pad0[4];
    s32 f4;
    u8 pad8[8];
    s32 f10;
    u8 pad14[8];
    s32 f1C;
} SFQ;

extern u8 D_00480F58[];
extern s32 sfcre_AnalyPackSiz(void *p, s32 n, s32 *v);
extern void sfcre_AnalySfh(void *p, s32 n, SFQ *q);
extern void sfcre_AnalyAudio(void *p, s32 n, SFQ *q);
extern void sfcre_AnalyMpv(void *p, s32 n, SFQ *q);

s32 sfcre_AnalyMps(void *p, s32 n, SFQ *q) {
    s32 v[4];
    s32 sz = sfcre_AnalyPackSiz(p, n, v);

    if (sz == 0) return 0;
    q->f10 = sz;
    if (sz == -1) return 1;
    if (v[0] > 0) q->f1C = v[0] * 50;
    q->f4 = (s32)D_00480F58;
    sfcre_AnalySfh(p, n, q);
    sfcre_AnalyAudio(p, n, q);
    sfcre_AnalyMpv(p, n, q);
    return 1;
}
