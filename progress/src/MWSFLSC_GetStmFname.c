/* identical to mwPlyGetNumSlFiles (matched), with its names changed by decompdecomp */
extern int MWSFD_IsEnableHndl(void); extern int MWSFSVM_Error(void *, int); extern int mwPlySetSeamlessLp(void *, int); extern void mwPlyReleaseSeamless(void *); extern int mwPlyLinkStm(void *, int); extern int LSC_GetStmFname(int); extern int LSC_Stop(int); extern int mwPlyEntryAfs(void *, int, int); extern int mwPlyStartSeamless(void *); extern int D_004809A0, D_004809D0, D_00480A70;
void mwPlyReleaseSeamless(void *);
void mwPlyReleaseLp(void *p) { if (!MWSFD_IsEnableHndl()) { MWSFSVM_Error(&D_004809A0,0); return; } mwPlySetSeamlessLp(p,0); mwPlyReleaseSeamless(p); }
void mwPlyReleaseSeamless(void *p) { if (!MWSFD_IsEnableHndl()) { MWSFSVM_Error(&D_004809D0,0); return; } mwPlyLinkStm(p,0); }
int MWSFLSC_GetStmFname(void *p) { return LSC_GetStmFname(*(int *)((char *)p+0x4c)); }
void mwPlyStartAfsLp(void *p,int a,int b) { if (!MWSFD_IsEnableHndl()) { MWSFSVM_Error(&D_00480A70,0); return; } LSC_Stop(*(int *)((char *)p+0x4c)); mwPlyEntryAfs(p,a,b); mwPlySetSeamlessLp(p,1); mwPlyStartSeamless(p); }
