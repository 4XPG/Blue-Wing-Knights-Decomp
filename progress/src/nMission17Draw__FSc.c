extern "C" int nMission17CheckAreaOut__FP8OBJ_CORE(void) {
    return 0;
}

extern "C" void nMission17Draw__FSc(void) {
}

extern "C" s64 nGameMainGetMissionInitKind__Fv(void);
extern "C" void _AircraftSpecial_Friend__FP11_AIRCRAFT_W(s32);
extern "C" void _AircraftSpecial_VTOL__FP11_AIRCRAFT_W(s32);
extern "C" void _ControlMessageM17__Fv(void);
extern "C" s32 D_1EBCAD0[];

extern "C" void nMission17Main__Fv(void) {
    if (((s64)(nGameMainGetMissionInitKind__Fv() << 0x38) >> 0x38) == 0) {
        _AircraftSpecial_Friend__FP11_AIRCRAFT_W(*(s32*)0x01EBCAF0);
        for (s32 i = 0; i < 8; i++) {
            _AircraftSpecial_VTOL__FP11_AIRCRAFT_W(D_1EBCAD0[i]);
        }
        _ControlMessageM17__Fv();
    }
}

extern "C" s32 nWorldObjectCheckInPlayerSight__FP17world_object_info(struct world_object_info *);
extern "C" s32 F_GetMSGQueueState__Fv(void);
extern "C" void F_SetCharMSG__Fi(s32);

extern "C" void _StationMessage__FP17world_object_info(struct world_object_info *p) {
    if (*(s32*)0x01EBCAFC < 6 &&
        nWorldObjectCheckInPlayerSight__FP17world_object_info(p) != 0 &&
        *(float*)((char*)p + 0x218) < 900.0f &&
        !(*(u16*)0x01EBCAFA & 0x40) &&
        F_GetMSGQueueState__Fv() == 0) {
        F_SetCharMSG__Fi(7);
        *(u16*)0x01EBCAFA = *(u16*)0x01EBCAFA | 0x40;
    }
}
