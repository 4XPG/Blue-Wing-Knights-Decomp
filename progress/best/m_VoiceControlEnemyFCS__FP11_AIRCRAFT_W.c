extern "C" void *GetPlayerACWPtr__Fv();
extern "C" int F_GetAwacsMSGPermission__Fv();
extern "C" int F_SetAwacsMSG__F6F_CMSGiii(int, unsigned char, unsigned char, unsigned char);
extern unsigned char D_1C134F0[];

#define CLASSIFY(v) do { \
    switch ((v)) { \
    case -1: (v) = -1; break; \
    case 0: break; \
    default: \
        if (((v) > 0) && ((v) < 0x1C)) { \
        } else if ((u32)((v) - 0x1E) < 2U) { \
            (v) = 0; \
        } else { \
            (v) = 0; \
        } \
        break; \
    } \
} while (0)

extern "C" void m_VoiceControlEnemyFCS__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *arg0)
{
    if (F_GetAwacsMSGPermission__Fv() != 0) {
        int Pilot = arg0->Pilot;
        int objectClass = arg0->objectClass;
        if (Pilot <= 0) {
            return;
        }
        if (Pilot != ((struct _AIRCRAFT_W *)GetPlayerACWPtr__Fv())->Pilot) {
            int i = 1;
            char *p17 = (char *)arg0 + 0xC;
            if (*(int *)((char *)arg0 + 0x3E0) == 0) {
                do {
                    if ((*(int *)((char *)arg0 + 0x3E0) == 0) && (*(float *)(p17 + 0x3A4) < 12000.0f)) {
                        void *temp_3 = *(void **)(p17 + 0x3A0);
                        if (temp_3 != NULL) {
                            int var_5 = Pilot;
                            int var_6 = ((struct _AIRCRAFT_W *)temp_3)->Pilot;
                            CLASSIFY(var_5);
                            CLASSIFY(var_6);
                            if (F_SetAwacsMSG__F6F_CMSGiii(6, var_5, var_6, objectClass) != 0) {
                                *(int *)((char *)arg0 + 0x3E0) = 1;
                            }
                        }
                    }
                    i += 1;
                    p17 += 0xC;
                } while (i < 4);
            }
            {
                void *temp_3_2 = *(void **)((char *)arg0 + 0x3B8);
                if (temp_3_2 != NULL) {
                    int var_6_2 = ((struct _AIRCRAFT_W *)temp_3_2)->Pilot;
                    float temp_f1 = *(float *)((char *)arg0 + 0x3BC);
                    if (temp_f1 < 400.0f) {
                        unsigned char *temp_8 = &D_1C134F0[3];
                        int temp_4 = arg0->Index * 4;
                        if (*(temp_8 + temp_4) == 0) {
                            *(&D_1C134F0[temp_4]) = 0;
                            *(&D_1C134F0[temp_4 + 1]) = 0;
                            *(&D_1C134F0[temp_4 + 2]) = 0;
                            *(temp_8 + temp_4) = 1;
                            CLASSIFY(Pilot);
                            CLASSIFY(var_6_2);
                            F_SetAwacsMSG__F6F_CMSGiii(0x10, Pilot, var_6_2, objectClass);
                        }
                    } else if (temp_f1 < 4000.0f) {
                        int temp_5 = arg0->Index * 4;
                        if (*(&D_1C134F0[temp_5 + 2]) == 0) {
                            *(&D_1C134F0[temp_5]) = 0;
                            *(&D_1C134F0[temp_5 + 1]) = 0;
                            *(&D_1C134F0[temp_5 + 2]) = 1;
                            CLASSIFY(Pilot);
                            CLASSIFY(var_6_2);
                            F_SetAwacsMSG__F6F_CMSGiii(0xF, Pilot, var_6_2, objectClass);
                        }
                        *(&D_1C134F0[temp_5]) = 0;
                        *(&D_1C134F0[temp_5 + 1]) = 0;
                        *(&D_1C134F0[temp_5 + 2]) = 0;
                    }
                }
            }
        }
    }
}
