struct GmvView {
    int f0;
    int f4;
    int f8;
    int fC;
};
int eGameMovieGetIndex(GMV_INFO *pGmvInfo)
{
    GmvView *q = (GmvView *)pGmvInfo;
    int unk0 = q->f0;
    if (unk0 == 1) {
        if (q->f8 == 0 || q->f8 == 6) {
            goto chain;
        }
        return 15;
    }
chain:
    switch (q->f4) {
    case 8:
        if (unk0 == 0) return 2;
        break;
    case 16:
        if (unk0 == 0) return 3;
        break;
    case 19:
        if (unk0 == 1) return 4;
        break;
    case 21:
        if (unk0 == 1 && q->fC != 3) return 6;
        break;
    case 22:
        if (unk0 == 1 && q->fC == 3) return 5;
        break;
    case 24:
    case 25:
        if (unk0 == 0) return 7;
    case 28:
        if (unk0 == 1) return 9;
        break;
    case 27:
        if (unk0 == 1) return 8;
        break;
    case 29:
        if (unk0 == 1) return 10;
        break;
    case 30:
        if (unk0 == 1) return 11;
        break;
    case 31:
        return unk0 != 0 ? 13 : 12;
    default:
        return 15;
    }
    return 15;
}
