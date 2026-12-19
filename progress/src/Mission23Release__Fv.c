/* identical to nGameMainCalcAfterCameraSet__Fv (matched), with its names changed by decompdecomp */
extern "C" void M24ReleaseACPathWork__Fv(void);
extern "C" void M24ReleaseEnemyAC__Fv(void);
extern "C" void M24ReleaseEffect__Fv(void);
extern "C" void t_ReleasePath__Fv(void);
extern "C" void t_EnemyReleaseEngine__Fv(void);
extern "C" void B_LaserUtilRelease__Fv(void);
extern "C" void tScene23Release__Fv(void);

extern "C" void Mission23Release__Fv(void) {
    M24ReleaseACPathWork__Fv();
    M24ReleaseEnemyAC__Fv();
    M24ReleaseEffect__Fv();
    t_ReleasePath__Fv();
    t_EnemyReleaseEngine__Fv();
    B_LaserUtilRelease__Fv();
    tScene23Release__Fv();
}
