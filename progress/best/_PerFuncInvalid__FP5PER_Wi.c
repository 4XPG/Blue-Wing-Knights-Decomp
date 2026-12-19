extern s32 scePadSetMainMode(s32, s32, s32, s32);

void _PerFuncInvalid(struct PER_W *pPer, int SceState)
{
    if (SceState == 6 || SceState == 2) {
        if (scePadSetMainMode(pPer->Port, pPer->Slot, 1, 3) == 1) {
            pPer->Status = 1;
            return;
        }
        pPer->Status = 3;
        pPer->insert_f = 1;
    }
}
