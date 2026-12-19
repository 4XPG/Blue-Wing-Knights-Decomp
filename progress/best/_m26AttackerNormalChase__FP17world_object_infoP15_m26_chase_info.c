extern void _m26AttackerLaserShoot(struct world_object_info*, struct _m26_chase_info*);
extern int _m26AttackerTurning(struct world_object_info*, struct _m26_chase_info*);

int _m26AttackerNormalChase(struct world_object_info *arg0, struct _m26_chase_info *arg1) {
    s32 *p = (s32*)((char*)arg0 + 0x23C);
    _m26AttackerLaserShoot(arg0, arg1);
    if (*p > 0) *p = *p - 1;
    return _m26AttackerTurning(arg0, arg1) == 1;
}
