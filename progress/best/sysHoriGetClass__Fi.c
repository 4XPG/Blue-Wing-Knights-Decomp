extern "C" {

void *D_004B333C;

int sysHoriGetCurrentHandle__Fv(void)
{
    return *(int *)((char *)D_004B333C + 0x88);
}

int sysHoriGetClass__Fi(int Handle)
{
    unsigned char *p = (unsigned char *)D_004B333C + Handle * 0x28;

    if (p[0x3C] != 0)
        return p[0x3D];
    return -1;
}

}
