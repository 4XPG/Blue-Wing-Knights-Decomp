
extern "C" s64 nGameMainGetMissionInitKind__Fv(void);
extern "C" void _ControlMessageM17__Fv(void);
extern "C" void nMission17Main__Fv(void) {
    if (((s64)(nGameMainGetMissionInitKind__Fv() << 0x38) >> 0x38) == 0) {
        _ControlMessageM17__Fv();
    }
}

struct world_object_info;
extern "C" s32 nWorldObjectCheckInPlayerSight__FP17world_object_info(struct world_object_info *);
extern "C" s32 F_GetMSGQueueState__Fv(void);
extern "C" void F_SetCharMSG__Fi(int);
extern "C" void _StationMessage__FP17world_object_info(struct world_object_info *p) {
    if (nWorldObjectCheckInPlayerSight__FP17world_object_info(p) != 0 &&
        F_GetMSGQueueState__Fv() == 0) {
        F_SetCharMSG__Fi(7);
    }
}
