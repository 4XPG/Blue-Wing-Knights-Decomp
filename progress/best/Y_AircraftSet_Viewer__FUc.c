extern struct Y_AIRCRAFT D_1ED9CC0[];

struct Y_AIRCRAFT *y_GetAircraftList(void)
{
    return D_1ED9CC0;
}

extern void *memset(void *, int, unsigned int);

void Y_AircraftSet_Viewer(unsigned char ac_no)
{
    memset(D_1ED9CC0, 0, 0x30);
    *(s16 *)0x01ED9CC0 = ac_no;
    *(s16 *)0x01ED9CE8 = 1;
}
