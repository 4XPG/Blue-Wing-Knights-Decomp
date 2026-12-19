extern "C" unsigned char Y_FreeGame_Init__Fv(void);
struct S_YFGI { u8 pad; u8 b1; u16 h2; };
struct PtrHolder_YFGI { struct S_YFGI *p; u8 pad[12]; };
extern struct PtrHolder_YFGI D_0047A408;
extern "C" unsigned char Y_FreeGame_Init__Fv(void) {
    D_0047A408.p->b1 = 1;
    D_0047A408.p->h2 = 0;
    return 0;
}
