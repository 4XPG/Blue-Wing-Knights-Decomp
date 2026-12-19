extern int *D_004B31EC;

int sysLgGetCurrentHandle__Fv(void)
{
    if (D_004B31EC == 0)
        return -1;
    return *D_004B31EC;
}
