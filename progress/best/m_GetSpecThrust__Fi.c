struct _M_ACSPEC *m_ACSpecGet(int);
int m_GetSpecThrust(int ObjCode){
    float Min; float Max; float Interval; float target;
    struct _M_ACSPEC *p; int i; int j;
    Min = 9999999.0f; Max = 0.0f;
    for(i=0;i<0x83;i++){ p = m_ACSpecGet(i);
        if(!(p->SpecFlag & 0x100000) && !(p->SpecFlag & 0x4000) && i != 0xD && i != 0x6A){ float f = p->MaxABThrust;
            if(f < Min) Min = f; if(!(f <= Max)) Max = f; } }
    Interval = (Max - Min) / 10.0f;
    if(ObjCode == 0xD) return 10;
    if(ObjCode == 0x6A) return 10;
    target = m_ACSpecGet(ObjCode)->MaxABThrust;
    j = 0;
    do {
        if(target < Min + Interval * (float)(j+1)) return j+1;
        j++;
    } while(j < 10);
    return 10;
}
