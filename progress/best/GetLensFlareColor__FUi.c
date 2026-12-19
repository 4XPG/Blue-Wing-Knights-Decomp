extern "C" {
extern struct _k_lenscolor_ D_00461460[];
struct _k_lenscolor_ *GetLensFlareColor__FUi(u32 arg0) {
    struct _k_lenscolor_ *p = D_00461460;
    s32 i = 0;
    while (*(u32 *)p != arg0) {
        p++;
        i++;
        if (*(u32 *)p == 0) break;
    }
    return D_00461460 + i;
}
extern struct _umicula_color_set_ D_00461360[];
struct _umicula_color_set_ *GetUmiculaColor__FUi(u32 arg0) {
    struct _umicula_color_set_ *p = D_00461360;
    s32 i = 0;
    while (*(u32 *)p != arg0) {
        p++;
        i++;
        if (*(u32 *)p == 0) break;
    }
    return D_00461360 + i;
}
}
