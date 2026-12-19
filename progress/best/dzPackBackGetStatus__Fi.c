extern int D_770854[1024];

int dzPackBackGetStatus__Fi(int BackID)
{
    int *p = &D_770854[BackID * 25];

    if (*p == 2) {
        *p = 0;
        return 2;
    }
    return *p;
}
