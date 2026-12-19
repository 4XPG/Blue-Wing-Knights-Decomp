extern s32 SFH_AnlyNumElemTot[16];
extern s32 SFH_AnlyNumElemAud[16];
extern s32 SFH_AnlyNumElemVid[16];
extern s32 SFH_AnlyNumElemPrv[16];
extern s32 SFH_AnlyMaxPlyLenAud[16];
extern s32 SFH_AnlyMaxPlyLenVid[16];
extern s32 SFH_AnlyMaxFrmNum[16];
s32 sfhds_CallN(void *, s32 *);
void sfhds_AnlySys(void *arg0, s32 *out) {
    out[0] = sfhds_CallN(arg0, SFH_AnlyNumElemTot);
    out[1] = sfhds_CallN(arg0, SFH_AnlyNumElemAud);
    out[2] = sfhds_CallN(arg0, SFH_AnlyNumElemVid);
    out[3] = sfhds_CallN(arg0, SFH_AnlyNumElemPrv);
    out[4] = sfhds_CallN(arg0, SFH_AnlyMaxPlyLenAud);
    out[5] = sfhds_CallN(arg0, SFH_AnlyMaxPlyLenVid);
    out[6] = sfhds_CallN(arg0, SFH_AnlyMaxFrmNum);
}
