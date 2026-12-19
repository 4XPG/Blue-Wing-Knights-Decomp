typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

extern s32 ADXB_GetTotalNumSmpl(s32);
extern s32 ADXB_GetDecDtLen(s32);
extern s32 ADXB_GetDecNumSmpl(s32);
extern s32 ADXB_GetNumChan(s32);
extern void ADXB_Reset(s32, s32, s32, s32);
extern void SJ_SplitChunk(void *, s32, void *, void *);

typedef void (*VFn)(void *, s32, void *);
typedef void (*CbFn)(s32, s32, s32, s32);

typedef struct SJDEXEC {
    u8 pad0[4];          /* 0x00 */
    s32 unk4;            /* 0x04 */
    void *unk8;          /* 0x08 */
    void *unkC;          /* 0x0C */
    u8 pad10[4];         /* 0x10 */
    u8 unk14[8];         /* 0x14 */
    u8 unk1C[16];        /* 0x1C */
    s32 unk2C;           /* 0x2C */
    s32 unk30;           /* 0x30 */
    s32 unk34;           /* 0x34 */
    u8 pad38[8];         /* 0x38 */
    s32 unk40;           /* 0x40 */
    s32 unk44;           /* 0x44 */
    u8 pad48[8];         /* 0x48 */
    CbFn unk50;          /* 0x50 */
    s32 unk54;           /* 0x54 */
} SJDEXEC;

void adxsjd_decexec_end(SJDEXEC *p) {
    s32 i;
    void *obj;
    void **base;
    u8 *chan;
    s32 buf[4];
    s32 out[4];
    s32 *pout;
    s32 dtlen;
    s32 total;
    s32 n;
    s32 m;

    i = 0;
    base = &p->unkC;
    chan = p->unk1C;
    obj = p->unk8;
    pout = out;
    total = ADXB_GetTotalNumSmpl(p->unk4);
    dtlen = ADXB_GetDecDtLen(p->unk4);
    n = ADXB_GetDecNumSmpl(p->unk4);
    m = total - p->unk34;
    n = (n >= m) ? m : n;
    SJ_SplitChunk(p->unk14, dtlen, buf, pout);
    ((VFn *)*(void ***)obj)[8](obj, 0, buf);
    ((VFn *)*(void ***)obj)[7](obj, 1, pout);
    while (i < ADXB_GetNumChan(p->unk4)) {
        SJ_SplitChunk(chan, n * 2, buf, pout);
        if (p->unk50 != NULL) {
            p->unk50(p->unk54, i, buf[0], buf[1]);
        }
        i++;
        ((VFn *)*(void ***)*base)[8](*base, 1, buf);
        ((VFn *)*(void ***)*base)[7](*base, 0, pout);
        chan += 8;
        base++;
    }
    p->unk2C += n;
    m = p->unk30 + dtlen;
    n = p->unk34 + n;
    dtlen = p->unk40 + n;
    p->unk30 = m;
    p->unk34 = n;
    p->unk44 += dtlen;
    p->unk40 = dtlen;
    ADXB_Reset(p->unk4, m, dtlen, n);
}
