typedef struct S_OUT {
    void **vtbl;
} S_OUT;

typedef struct S_ARG0 {
    s32 f0;
    s32 f4;
    void *f8;
    s32 fC;
    s32 f10;
    S_OUT *f14;
} S_ARG0;

extern void ac3cnv_call_err(void *);
extern void *memcpy(void *, const void *, unsigned int);
extern char D_00481ED8[];

s32 ac3cnv_output_proc(S_ARG0 *arg0) {
    s32 sp0;
    s32 sp4;
    s32 remain;
    S_OUT *out;

    remain = 0x1800;

    out = arg0->f14;
    ((void (*)(S_OUT *, s32, s32, s32 *))out->vtbl[6])(out, 0, 0x1800, &sp0);
    memcpy((void *)sp0, arg0->f8, sp4);

    out = arg0->f14;
    ((void (*)(S_OUT *, s32, s32 *))out->vtbl[8])(out, 1, &sp0);

    remain -= sp4;
    if (remain > 0) {
        out = arg0->f14;
        ((void (*)(S_OUT *, s32, s32, s32 *))out->vtbl[6])(out, 0, remain, &sp0);
        memcpy((void *)sp0, (char *)arg0->f8 + sp4, sp4);

        out = arg0->f14;
        ((void (*)(S_OUT *, s32, s32 *))out->vtbl[8])(out, 1, &sp0);

        remain -= sp4;
    }
    if (remain != 0) {
        ac3cnv_call_err(D_00481ED8);
        return -1;
    }
    return 0;
}
