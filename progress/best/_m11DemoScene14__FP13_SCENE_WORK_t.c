extern "C" {
extern void *S_GetPath__Fii(s32, s32);
extern s32 S_GetPathFlag2__FPvi(void *, s32);
extern void S_SetPathTarget__FP8S_PATH_t(void *);
extern void S_SetPathCamera__FP8S_PATH_t(void *);
extern void S_SetPathAircraft__FP8S_PATH_tPv(void *, void *);
}

struct D59730 {
    char pad[0x10];
    void *f10;
    void *f14;
};
extern struct D59730 D_01E59730;

struct SW {
    char pad0[4];
    s32 f4;
    s32 f8;
};

class DummyTrigger {
public:
    void dummy_method(void);
};

s32 _m11DemoScene14(struct _SCENE_WORK_t *arg0_)
{
    struct SW *arg0 = (struct SW *)arg0_;
    struct D59730 *d = &D_01E59730;
    s32 temp_3;

    temp_3 = arg0->f4;
    switch (temp_3) {
    case 0:
        S_SetPathTarget__FP8S_PATH_t(S_GetPath__Fii(arg0->f8, 1));
        S_SetPathCamera__FP8S_PATH_t(S_GetPath__Fii(arg0->f8, 0));
        S_SetPathAircraft__FP8S_PATH_tPv(S_GetPath__Fii(arg0->f8, 2), d->f10);
        S_SetPathAircraft__FP8S_PATH_tPv(S_GetPath__Fii(arg0->f8, 3), d->f14);
        ((unsigned char *)d->f10)[1] = 1;
        ((unsigned char *)d->f14)[1] = 1;
        arg0->f4 = 1;
        /* fallthrough */
    case 1:
        if ((S_GetPathFlag2__FPvi(d->f10, 0) & 2) == 0) {
            return 0;
        }
        return 1;
    case 2:
        break;
    }
    return 0;
}
