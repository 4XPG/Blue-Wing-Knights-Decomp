
extern struct _sd_struct_work D_01E24640;

struct _sd_struct_work *sd_get_wp(void)
{
    return &D_01E24640;
}

extern void *memset(void *s, int c, unsigned int n);

int init_work(void)
{
    memset(&D_01E24640, 0, 0xA0);
    *(s32 *)0x01E24654 = 0;
    *(s32 *)0x01E246A4 = 0x3F800000;
    *(s32 *)0x01E24658 = 0;
    *(s32 *)0x01E246C0 = 1;
    *(s32 *)0x01E246C8 = 1;
    *(s32 *)0x01E246C4 = 1;
    *(s32 *)0x01E246CC = 1;
    return 0;
}

u32 D_004B3418;
u32 D_004B3414;
u32 D_004B32D8;
extern void mwPlyDetachDolbyDigital(struct MW_PLY_OBJ *p);
extern void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *p, void *q);
extern void ADXPS2_EndDolbyDigital(void);

void sd_reset_ac3_mode(struct MW_PLY_OBJ *mwply)
{
    if (*(s32 *)0x01E24658 == 1 && D_004B3418 != 0) {
        mwPlyDetachDolbyDigital(mwply);
        dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv((void *)D_004B32D8, (void *)D_004B3414);
        ADXPS2_EndDolbyDigital();
        D_004B3418 = 0;
    }
    *(s32 *)0x01E246C0 = 1;
}
