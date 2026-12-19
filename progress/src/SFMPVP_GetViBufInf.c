struct ViInf { char pad[0xC]; s32 a; s32 b; s32 c; s32 d; };
void SFMPVP_GetViBufInf(void *arg0, s32 *o1, s32 *o2, s32 *o3, s32 *o4) {
    struct ViInf *p;
    p = (struct ViInf *)((char *)*(void **)((char *)arg0 + 0x1B30) + 0xA08);
    *o1 = p->d;
    *o3 = p->a << 11;
    *o2 = (((p->a + p->b) << 11) + p->c) % p->d;
    *o4 = (p->b << 11) + p->c;
}
