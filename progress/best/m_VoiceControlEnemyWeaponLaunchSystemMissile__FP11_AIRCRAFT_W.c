extern int F_GetAwacsMSGPermission(void);
extern void F_SetAwacsMSG(int, int, int, int);
void m_VoiceControlEnemyWeaponLaunchSystemMissile(struct _AIRCRAFT_W *AWPtr) {
    int msg;
    int pilot;
    if (F_GetAwacsMSGPermission()) {
        msg = 14;
        if (*(int *)((char *)AWPtr + 0x2D8) && *(int *)(*(int *)((char *)AWPtr + 0x2D8) + 0x74) == 4)
            msg = 19;
        pilot = *(unsigned char *)((char *)AWPtr + 0x1AD);
        if (pilot == 255) pilot = -1;
        else if (pilot == 0) { }
        else if ((int)pilot > 0 && pilot < 28) { }
        else if (pilot == 30 || pilot == 31) pilot = 0;
        else pilot = 0;
        F_SetAwacsMSG(msg, pilot, -1, *(unsigned char *)((char *)AWPtr + 0x1AA));
    }
}
extern void *D_004B294C;
extern void *D_004B2950;
extern void *memset(void *, int, unsigned int);
void m_VoiceControlInit(void) {
    memset(D_004B294C, 0, 6);
    memset(D_004B2950, 0, 0xA0);
}
