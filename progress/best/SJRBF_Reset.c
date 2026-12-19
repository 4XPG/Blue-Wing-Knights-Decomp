extern int SJCRS_Lock(void);
extern int SJCRS_Unlock(void);
extern void *memset(void *, int, int);
int SJRBF_Destroy(void *arg0);
int SJRBF_Reset(void *arg0)
{
  char *new_var3;
  char *new_var2;
  void *new_var;
 do { SJCRS_Lock(); int v = *((int *) (((char *) arg0) + 0x20)); *((int *) (((char *) arg0) + 0x34)) = 0; *((int *) (0x10 + ((char *) arg0))) = v; } while (0);
  *((int *) (((char *) arg0) + 0x0C)) = 0;
  new_var2 = ((char *) arg0) + 0x28;
  new_var3 = ((char *) arg0) + 0x2C;
  *((int *) (((char *) arg0) + 0x14)) = 0;
  *((int *) new_var2) = 0;
  new_var = arg0;
  new_var2 = new_var3;
  *((int *) new_var2) = 0;
  *((int *) (((char *) new_var) + 0x30)) = 0;
  *((int *) (((char *) arg0) + 0x18)) = 0;
  return SJCRS_Unlock();
}
