#ifdef __cplusplus
extern "C" {
#endif

typedef struct { s32 unk0; s32 unk4; s32 unk8; } M09MsgEntry;
typedef struct { s32 unk0; s32 unk4; } M09MsgCtrl;

extern M09MsgEntry D_0046F2D0[];
extern M09MsgCtrl *D_004B2904;
extern void F_SetCharMSG2__Fii(s32, s32);
extern void F_RestartAwacsMSG__Fv(void);
extern void M09MainMessageIceBerg__Fv(void);
extern void M09MainMessageEtc__Fv(void);
extern void M09MainMessageAC__Fv(void);

void M09MainMessage__Fv(void) {
    s8 i;
    for (i = 0; i < 10; i++) {
        if (D_004B2904->unk4 == D_0046F2D0[i].unk0) {
            F_SetCharMSG2__Fii(D_0046F2D0[i].unk4, D_0046F2D0[i].unk8);
            if (i == 5) {
                F_RestartAwacsMSG__Fv();
            }
        }
    }
    M09MainMessageIceBerg__Fv();
    M09MainMessageEtc__Fv();
    M09MainMessageAC__Fv();
}

extern s8 D_004B4448[3];
extern world_object_info *D_01ED5538[];
extern s8 D_004B4450;
extern s32 D_004B4454;
extern s8 D_004B4458;
extern s8 D_004B445C;
extern s8 D_004B445D;
extern s8 D_004B445E;
extern void M09SetMessageIceBergConeUpInfoParameter__FP17world_object_info(world_object_info *);
extern s32 m_GetPathACW__Fi(s32);
extern void F_SetCharacterExist__Fii(s32, s32);
extern void F_RemoveCharMSGAll__Fv(void);
extern void F_StopAwacsMSG__Fi(s32);

void M09InitMessage__Fv(void) {
    s8 i;
    for (i = 0; i < 3; i++) {
        D_004B4448[i] = 0;
        M09SetMessageIceBergConeUpInfoParameter__FP17world_object_info(D_01ED5538[i]);
    }
    D_004B4450 = 0;
    D_004B4454 = m_GetPathACW__Fi(0x15);
    F_SetCharacterExist__Fii(0x15, 0);
    D_004B4458 = 0;
    D_004B445C = 0;
    D_004B445D = 0;
    D_004B445E = 0;
    F_RemoveCharMSGAll__Fv();
    F_StopAwacsMSG__Fi(0);
}

extern s32 D_004B4460;
void M09InitMessageAtOnce__Fv(void) {
    D_004B4460 = -1;
}

#ifdef __cplusplus
}
#endif
