struct _AIRCRAFT_W;
struct _M_ACSPEC;
extern float D_0043C3F0[];
int nGameMainGetStep(void);
void m_MoveVGWing(struct _AIRCRAFT_W *AWPtr){
    float LimitEnergy[5];
    float TotalEnergy;
    int i;
    int Temp;
    int Temp2;
    float *pLimit;
    char *p;
    struct _M_ACSPEC *spec;
    p = (char *)AWPtr;
    spec = *(struct _M_ACSPEC **)(p + 0x2D8);
    if(spec->SpecFlag & 0x200){
    if(*(unsigned char *)(p + 0x1A8) != 0x80){
    if(*(unsigned char *)(p + 0x1A8) != 0x7E){
        if(nGameMainGetStep() == 2){
            *(short *)(p + 0x6BE) = 0;
            *(float *)(p + 0x868) = (*(float **)(p + 0x6C0))[*(short *)(p + 0x6BE)];
            return;
        }
        LimitEnergy[0] = D_0043C3F0[0];
        LimitEnergy[1] = D_0043C3F0[1];
        LimitEnergy[2] = D_0043C3F0[2];
        LimitEnergy[3] = D_0043C3F0[3];
        LimitEnergy[4] = D_0043C3F0[4];
        TotalEnergy = *(float *)(p + 0x94);
        TotalEnergy += 0.010896278f * *(float *)(p + 0x94);
        TotalEnergy += (0.5f * *(float *)(p + 0xD0)) * *(float *)(p + 0xD0);
        if(*(short *)(p + 0x160) != 0){
            *(short *)(p + 0x6BE) = 0;
        } else {
            i = 4;
            pLimit = &LimitEnergy[4];
            do {
                if(TotalEnergy <= *pLimit){
                    *(short *)(p + 0x6BE) = i;
                    break;
                }
                i--;
                pLimit--;
            } while(i >= 0);
            Temp = *(short *)(p + 0x6BE);
            Temp2 = Temp;
            if(*(float *)(p + 0xD0) < 3.7037037f){
                Temp2 = 3;
                if(*(float *)(p + 0xD0) <= 3.4722223f){
                    Temp2 = 2;
                    if(*(float *)(p + 0xD0) <= 3.2407408f){
                        Temp2 = 1;
                        if(*(float *)(p + 0xD0) <= 3.0092592f){
                            Temp2 = 0;
                        }
                    }
                }
            }
            if(Temp2 < Temp){
                *(short *)(p + 0x6BE) = Temp2;
            }
        }
        switch(*(short *)(p + 0x6BE)){
        case 4:
        case 3:
            *(short *)(p + 0x6BC) = 2;
            break;
        case 2:
        case 1:
            *(short *)(p + 0x6BC) = 1;
            break;
        case 0:
            *(short *)(p + 0x6BC) = 0;
            break;
        default:
            break;
        }
    }
    }
    }
}
