struct SFADXTSub { int pad0; int pad1; int *adxt; };
struct SFADXTBig { char pad[0x1B6C]; struct SFADXTSub sub; };

extern int litodp(int);
extern int log(int);
extern float dptofp(int);
extern int ADXT_SetTranspose(int, int, int);

int SFADXT_SetSpeed(struct SFADXTBig *arg0, int arg1)
{
    struct SFADXTSub *s = &arg0->sub;
    float f = (dptofp(log(litodp(arg1))) - 6.907755f) * 1731.2341f;
    int whole = (int)f;
    int hundred = (int)(f * 0.01f);
    return ADXT_SetTranspose(*s->adxt, hundred, whole - hundred * 100);
}
