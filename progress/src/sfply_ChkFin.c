extern "C" {
extern s32 sfply_IsEtime(void *);
extern s32 sfply_IsEtrg(void *);
extern s32 sfply_IsStagnant(void *);
extern s32 sfply_IsPlayTimeAutoStop(void *);
extern s32 sfply_Fin(void *);
s32 sfply_ChkFin(void *p) {
    if (sfply_IsEtime(p) || sfply_IsEtrg(p) || sfply_IsStagnant(p) || sfply_IsPlayTimeAutoStop(p))
        return sfply_Fin(p);
}
}
