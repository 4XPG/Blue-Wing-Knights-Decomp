extern volatile s32 D_004B3C94;
extern int nMissionCamera08Control(void);
extern int nMissionCamera29Control(void);
extern int nMissionCamera31Control(void);
int nMissionCameraControl(void) {
    int r;
    s32 v = D_004B3C94;
    if (v == 0x1f) goto c31;
    if (v == 0x1d) goto c29;
    if (v == 8) goto c08;
    r = 0;
    goto done;
c08:
    r = nMissionCamera08Control();
    goto done;
c29:
    r = nMissionCamera29Control();
    goto done;
c31:
    r = nMissionCamera31Control();
done:
    return r;
}
