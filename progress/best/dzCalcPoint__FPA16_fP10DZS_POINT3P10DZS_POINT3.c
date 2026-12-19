extern float (*D_004B3260)[16];

extern "C" void dzCalcPoint__FPA16_fP10DZS_POINT3P10DZS_POINT3(float (*m)[16], void *ps_, void *pd_) {
    float *ps = (float *)ps_;
    float *pd = (float *)pd_;
    float *mp;
    float t0, t1, t2;
    if (m == NULL) m = D_004B3260;
    mp = (float *)m;
    t0 = ps[0]*mp[0] + ps[1]*mp[4] + ps[2]*mp[8];
    t1 = ps[0]*mp[1] + ps[1]*mp[5] + ps[2]*mp[9];
    t2 = ps[0]*mp[2] + ps[1]*mp[6] + ps[2]*mp[10];
    pd[0] = mp[12] + t0;
    pd[1] = mp[13] + t1;
    pd[2] = mp[14] + t2;
}
