
extern void ac3cnv_call_err(char *);
extern char D_00481D90[];

void AC3CNV_TermSupply(void *p) {
    if (p == 0) {
        ac3cnv_call_err(D_00481D90);
        return;
    }
    *(s32 *)((char *)p + 0x24) = 1;
}
