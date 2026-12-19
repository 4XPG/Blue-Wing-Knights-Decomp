extern "C" {
extern void m_ACRuderControlDefault__FP11_AIRCRAFT_W(void *);
extern void m_ThunderX_OptionMove__FP11_AIRCRAFT_W(void *);
void m_ThunderX_PartsControl__FP11_AIRCRAFT_W(void *p) { volatile unsigned long long x[2]; m_ACRuderControlDefault__FP11_AIRCRAFT_W(p); m_ThunderX_OptionMove__FP11_AIRCRAFT_W(p); }
}
