extern volatile f32 D_004B45BC;
extern volatile s32 D_004B45C4;
extern volatile void *D_004B45C8;
extern u8 D_0046FA60[];
extern void *D_1ED6350[];
extern u8 D_01ED6BB0[];
s32 nGameMainGetMissionInitKind(void);
void M24SetEnemyAC(void);
void *memset(void *, int, u32);
typedef struct Entry339 { u8 pad000[4]; void *f4; u8 pad008[0x104 - 8]; s32 f104; } Entry339;
typedef struct Obj339 { u8 pad000[0x594]; s32 f594; } Obj339;
void M23InitEnemyACForM24(int Flag) {
    s32 kind = (s8)nGameMainGetMissionInitKind();
    if (kind != 5) {
        if (Flag == 0) {
            D_004B45BC = -1.0f;
            memset(D_01ED6BB0, 0, 0xCC0);
            for (s32 i=0; i<12; ++i) {
                Entry339 *entry=(Entry339 *)(D_01ED6BB0 + i*0x110);
                entry->f4=D_1ED6350[i];
                if (entry->f4) ((Obj339 *)entry->f4)->f594=i;
                if (i>=8 && i<12) entry->f104=D_004B45C4+(i-8)*0x270;
            }
        }
        D_004B45C8=D_0046FA60;
        if (Flag==1) M24SetEnemyAC();
    }
}
