int SVM_LockVar(void);
int SVM_UnlockVar(void);
s32 SRD_GetStat(void *);
void SRD_Destroy(void *);
struct S_HNDL2 { s8 pad0[2]; s8 b2; u8 pad1[0x19]; s32 fC; u8 pad2[4]; s32 f10; s32 f14; void *h; };
void htCiExecHndl(struct S_HNDL2 *p) {
    void *h;
    if (p->h == 0) { return; }
    SVM_LockVar();
    switch (SRD_GetStat(p->h)) {
    case 9: p->b2 = 3; h = p->h; goto destroy;
    case 3: p->f14 = p->f10; p->fC += p->f10; p->b2 = 1; h = p->h; goto destroy;
    case 0: p->b2 = 0; h = p->h;
destroy:
    SRD_Destroy(h);
    p->h = 0;
    goto unlock;
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    default:
unlock:
    SVM_UnlockVar();
    return;
    }
}
