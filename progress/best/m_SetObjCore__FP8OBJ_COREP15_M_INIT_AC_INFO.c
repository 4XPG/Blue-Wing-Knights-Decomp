typedef signed int s32;
typedef float f32;

#define F(p, off) (*(f32 *)((char *)(p) + (off)))
#define W(p, off) (*(s32 *)((char *)(p) + (off)))

void *memset(void *, s32, s32);
f32 sinf(f32);
f32 cosf(f32);
void dzUnitMatrix__FPA16_f(f32 *);
void dzRotateY__FPA16_ff(f32 *, f32);
void dzUnitVector__FP10DZS_VECTOR(void *);
void dzSetMatrix__FPA16_fPA16_f(void *, void *);
void dzInvertMatrix__FPA16_f(void *);

void m_SetObjCore(OBJ_CORE *arg0, _M_INIT_AC_INFO *arg1) {
    memset(arg0, 0, 0xD0);
    W(arg0, 0x0) = 1;
    dzUnitMatrix__FPA16_f((f32 *)((char *)arg0 + 0x10));
    dzUnitVector__FP10DZS_VECTOR((char *)arg0 + 0x20);
    dzRotateY__FPA16_ff((f32 *)((char *)arg0 + 0x10), F(arg1, 0x18));
    F(arg0, 0x90) = F(arg1, 0x0);
    F(arg0, 0x94) = F(arg1, 0x4);
    F(arg0, 0x98) = F(arg1, 0x8);
    W(arg0, 0x9C) = 0;
    F(arg0, 0xA0) = F(arg1, 0x10) * sinf(F(arg1, 0x14));
    W(arg0, 0xA4) = 0;
    F(arg0, 0xA8) = F(arg1, 0x10) * cosf(F(arg1, 0x14));
    W(arg0, 0xAC) = 0;
    F(arg0, 0x40) = F(arg0, 0x90);
    F(arg0, 0x44) = F(arg0, 0x94);
    F(arg0, 0x48) = F(arg0, 0x98);
    F(arg0, 0xB0) = F(arg0, 0x30);
    F(arg0, 0xB4) = F(arg0, 0x34);
    dzSetMatrix__FPA16_fPA16_f((char *)arg0 + 0x50, (char *)arg0 + 0x10);
    dzInvertMatrix__FPA16_f((char *)arg0 + 0x50);
}
