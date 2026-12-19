extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
extern int sfmpv_AddReadSub(int, int);
int SFMPV_AddRead(int self, int arg) { int lock[4]; int result; SFLIB_LockCs(lock); result = sfmpv_AddReadSub(self,arg); SFLIB_UnlockCs(lock); return result; }
