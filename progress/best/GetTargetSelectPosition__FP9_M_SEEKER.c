struct _AIRCRAFT_W *GetAircraftWPtr(int n);
void dzApplyMatrix(float (*mtx)[16], struct DZS_VECTOR *in, struct DZS_VECTOR *out);
void dzTransformViewToViewPort(struct DZS_VECTOR *in, struct DZS_VECTOR *out);
extern float *D_004B2944;
extern char D_1E89640[];

void GetTargetSelectPosition(struct _M_SEEKER *SeekerPtr)
{
    struct DZS_VECTOR *TransPtr;
    struct world_object_info *gwp;
    struct _AIRCRAFT_W *awp;
    struct DZS_VECTOR Tran;
    struct DZS_VECTOR Work;

    TransPtr = &SeekerPtr->TargetPos;
    if (SeekerPtr->tgt_select & 0x1000) {
        gwp = (struct world_object_info *)(D_1E89640 + (SeekerPtr->tgt_select & 0xFFF) * 0x270);
        TransPtr->x = *(float *)((char *)gwp + 0x90);
        TransPtr->y = *(float *)((char *)gwp + 0x94);
        TransPtr->z = *(float *)((char *)gwp + 0x98);
    } else {
        awp = GetAircraftWPtr(SeekerPtr->tgt_select);
        TransPtr->x = *(float *)((char *)awp + 0x90);
        TransPtr->y = *(float *)((char *)awp + 0x94);
        TransPtr->z = *(float *)((char *)awp + 0x98);
    }
    TransPtr->w = 1.0f;
    dzApplyMatrix((float (*)[16])((char *)D_004B2944 + 0x5960), TransPtr, &Tran);
    dzTransformViewToViewPort(&Tran, &Work);
    SeekerPtr->tgt_select_pos.x = Work.x;
    SeekerPtr->tgt_select_pos.y = Work.y;
}
