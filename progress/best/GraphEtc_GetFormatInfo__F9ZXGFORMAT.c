extern struct ZXGFMTINFO D_0047A530[7];
struct ZXGFMTINFO *GraphEtc_GetFormatInfo(enum ZXGFORMAT format) { return &D_0047A530[format]; }

extern char *D_00412B00[7];
char *GraphEtc_GetPrimtypeStr(enum ZXGPRIMITIVETYPE primtype) { return D_00412B00[primtype]; }
