void UTY_MemsetDword(void *dst, int val, int n);
void sfply_InitPlyInf(void *arg0)
{
  int *p;
  int *new_var2;
  int new_var;
  char new_var3;
  UTY_MemsetDword(arg0, 0, 0x10);
  ((int *) arg0)[0] = 0;
  ((volatile int *) ((int *) arg0))[9] = 0;
  p = (int *) arg0;
  ((int *) arg0)[1] = 0;
  new_var = 0;
  ((int *) arg0)[2] = new_var;
  ((int *) arg0)[3] = new_var;
  do
  {
    ((int *) arg0)[4] = 0;
    ((int *) arg0)[5] = new_var;
  }
  while (0);
 do { ((int *) arg0)[new_var3 = 7] = 0; } while (0);
  ((int *) arg0)[6] = new_var;
  new_var2 = p;
  ((volatile int *) new_var2)[8] = 0;
}
