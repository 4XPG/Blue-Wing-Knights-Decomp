
extern int ac3cnv_call_err(char *);
extern char D_00481DB8[];
extern void AC3CNV_Lock(void);
extern int AC3CNV_Unlock(void);
extern void ac3cnv_exec_hndl(void *);

int AC3CNV_ExecHndl(void *arg0) {
    s32 i;
    if (arg0 == 0) return ac3cnv_call_err(D_00481DB8);
    AC3CNV_Lock();
    i = 0;
    if (*(s32 *)((char *)arg0 + 0x18) > 0) {
        do { ac3cnv_exec_hndl(arg0); } while (++i < *(s32 *)((char *)arg0 + 0x18));
    }
    return AC3CNV_Unlock();
}
