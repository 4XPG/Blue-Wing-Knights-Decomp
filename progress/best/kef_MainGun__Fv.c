extern "C" {
extern void *m_GetGunWPtr__Fi(int);
extern int rand(void);
extern unsigned int D_004B3738;
}

typedef struct {
    char unk0;
    char unk1;
    char unk2;
    char unk3;
    int unk4;
} GUNW;

extern "C" void kef_MainGun__Fv(void) {
    int no;
    GUNW *gwp;

    D_004B3738 = 0;
    for (no = 0; no < 0xA0; no++) {
        gwp = (GUNW *)m_GetGunWPtr__Fi(no);
        if (gwp->unk0) {
            D_004B3738++;
            switch (gwp->unk4) {
            case 0:
                gwp->unk4 = 1;
                switch (rand() % 2) {
                case 1:
                    gwp->unk3 |= 1;
                    break;
                }
            case 1:
                gwp->unk4 = 2;
                break;
            }
        }
    }
}
