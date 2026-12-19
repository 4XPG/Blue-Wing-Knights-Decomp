
extern void ac3cnv_call_err(char *);
extern char D_00481D68[];

void AC3CNV_Stop(void *p) {
    if (p == 0) {
        ac3cnv_call_err(D_00481D68);
        return;
    }
    *(s32 *)((char *)p + 4) = 0;
}
