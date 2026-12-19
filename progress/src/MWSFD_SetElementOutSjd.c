/* identical to mwPlyTermSupply (matched), with its names changed by decompdecomp */
extern int SFD_SetElementOutSj(int);
int MWSFD_SetElementOutSjd(void *arg0) { return SFD_SetElementOutSj(*(int *)((char *)arg0 + 0x40)); }

extern int SFD_GetPaStat(int);
extern void MWSFSVM_Error(char *, int);
extern char D_0047F748[];
int mwPlyIsPause(void *arg0) {
    int status = SFD_GetPaStat(*(int *)((char *)arg0 + 0x40));
    int result = 0;
    if (status != 0) {
        result = 1;
        if (status != 1) { MWSFSVM_Error(D_0047F748, status); result = 0; }
    }
    return result;
}

extern int SFD_AddWritePtr(int);
int mwPlySfdAddWritePtr(void *arg0, int arg1) {
    if (arg1 < 0) return 0;
    return SFD_AddWritePtr(*(int *)((char *)arg0 + 0x40));
}

extern void SFD_GetWritePtr(int, void *);
void mwPlySfdGetWritePtr(void *arg0, int *arg1, int *arg2, int *arg3) {
    int data[6];
    SFD_GetWritePtr(*(int *)((char *)arg0 + 0x40), data);
    *arg1 = data[0];
    *arg2 = data[1];
    *arg3 = data[5];
}
