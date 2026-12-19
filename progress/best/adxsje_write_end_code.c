extern void adxsje_write68(void *dst, s32 len, s32 count, void *obj);

typedef struct {
    void **vtbl;
} S_adxsje_obj;

typedef struct {
    char pad00[0xC];
    S_adxsje_obj *obj;
    char pad10[0x1C];
    s32 len;
    char pad30[0x20];
    s32 avail;
    char pad54[0x18];
    s32 flag;
} S_adxsje_data;

s32 adxsje_write_end_code(S_adxsje_data *p) {
    S_adxsje_obj *obj = p->obj;
    s32 len = p->len;
    u16 hdr;
    u8 zero;
    s32 n;
    s32 avail;

    if (p->flag <= 0) {
        avail = p->avail;
    } else {
        s32 t = len + p->avail;
        avail = ((t + 0x7FF) / 0x800) * 0x800 - len;
    }
    n = avail - 4;
    if (((s32 (*)(void *, s32))obj->vtbl[9])(obj, 0) >= avail) {
        hdr = 0x8001u;
        adxsje_write68(&hdr, 2, 1, obj);
        hdr = n;
        adxsje_write68(&hdr, 2, 1, obj);
        zero = 0;
        if (n > 0) {
            do {
                n--;
                adxsje_write68(&zero, 1, 1, obj);
            } while (n != 0);
        }
        return avail;
    }
    return 0;
}
