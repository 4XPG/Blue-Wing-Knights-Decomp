struct _M_ACSPEC *m_ACSpecGet(int);
int m_GetSpecSpeed(int ObjCode){
    float Min; float Max; float Interval; float target;
    struct _M_ACSPEC *p; int i; int j;
    Min = 9999999.0f; Max = 0.0f;
    for(i=0;i<0x83;i++){ p = m_ACSpecGet(i);
        if(!(p->SpecFlag & 0x100000) && !(p->SpecFlag & 0x4000)){ float f = p->MaxSpeed;
            if(f < Min) Min = f; if(!(f <= Max)) Max = f; } }
    Interval = (Max - Min) / 10.0f;
    target = m_ACSpecGet(ObjCode)->MaxSpeed;
    j = 0;
    do {
        if(target < Min + Interval * (float)(j+1)) return j+1;
        j++;
    } while(j < 10);
    return 10;
}
