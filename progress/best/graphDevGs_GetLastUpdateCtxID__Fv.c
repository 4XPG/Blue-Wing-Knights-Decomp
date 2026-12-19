struct zxggs_dev { char pad[0x4D4]; int lastUpdateCtxID; };
extern struct zxggs_dev *D_004B31B4;
extern "C" int graphDevGs_GetLastUpdateCtxID__Fv(void) { return D_004B31B4->lastUpdateCtxID; }
