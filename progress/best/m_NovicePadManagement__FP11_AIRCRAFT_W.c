extern "C" {
extern float fabsf(float);
extern void m_CommonPadManagement__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern void m_CommonThrotlle__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *);
}

struct D400S {
    char pad[0xD68];
    float f;
};
extern struct D400S *D_0047A400[3];

struct AW {
    char pad0[0x168];
    s32 f168;
    s32 f16C;
};

class DummyTrigger {
public:
    void dummy_method(void);
};

void m_NovicePadManagement(struct _AIRCRAFT_W *AWPtr_)
{
    struct AW *p = (struct AW *)AWPtr_;
    float temp_f20;

    m_CommonPadManagement__FP11_AIRCRAFT_W(AWPtr_);
    m_CommonThrotlle__FP11_AIRCRAFT_W(AWPtr_);
    temp_f20 = 11520.0f * D_0047A400[0]->f;
    if (fabsf((float)(p->f16C - p->f168)) < temp_f20) {
        p->f16C = p->f168;
    } else if (p->f168 < p->f16C) {
        p->f16C = (s32)((float)p->f16C - temp_f20);
    } else {
        p->f16C = (s32)((float)p->f16C + temp_f20);
    }
}
