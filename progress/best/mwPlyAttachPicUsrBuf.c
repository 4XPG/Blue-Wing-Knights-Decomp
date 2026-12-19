extern u8 D_0047EFA0[];
extern s32 MWSFSVM_Error(void *);
extern s32 mwsfcre_AttachPicUsrBuf(u8 *, s32, s32, s32);

s32 mwPlyAttachPicUsrBuf(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *q = (s32 *)(arg0 + 0xC8);

    if (arg1 == 0) {
        q[2] = 0;
        *(s32 *)(arg0 + 0xD4) = (s32)(arg0 + 0xBC);
        q[0] = 0;
        q[1] = 0;
    } else {
        if (arg2 < (*(s32 *)(arg0 + 0x1C) + 4) * arg3) {
            return MWSFSVM_Error(D_0047EFA0);
        }
        q[0] = arg1;
        q[1] = arg2;
        q[2] = arg3;
        *(s32 *)(arg0 + 0xD4) = (s32)q;
    }
    return mwsfcre_AttachPicUsrBuf(arg0, arg1, arg2, arg3);
}

struct SFADXT_WORK {
    char pad3C[0x3C];
    void (*fn)(void *, s32, s32, s32 *);
};

extern s32 sfadxt_RingGetRead(void *, s32 *, s32 *);
extern s32 sfadxt_RingAddRead(void *, s32);

void sfadxt_SupplyData(void *arg0, s32 *arg1) {
    s32 sp0, sp4, sp8;
    struct SFADXT_WORK *p = *(struct SFADXT_WORK **)((char *)arg0 + 0x1B74);

    *arg1 = 0;
    if (sfadxt_RingGetRead(arg0, &sp0, &sp4) == 0) {
        *arg1 = sp4;
        p->fn(arg0, sp0, sp4, &sp8);
        sfadxt_RingAddRead(arg0, sp8);
    }
}

s32 sfmpv_IsDefect(void *arg0, s32 arg1) {
    u32 t = *(u32 *)(*(u8 **)((char *)arg0 + 0x1B30) + 0x74);
    s32 r;

    if (t == 3) {
        return arg1 == t;
    }
    r = 0;
    if (t < 4) {
        if (t == 2) {
            if ((u32)(arg1 - 2) < 2) {
                r = 1;
            }
        }
    }
    return r;
}

extern s32 SFSET_GetCond(s32, s32);
extern s32 MPV_IsEmptyBpic(s32, s32, s32);

s32 sfmpv_IsEmptyBpic(s32 arg0, s32 arg1, s32 *arg2) {
    s32 v;
    s32 *p;
    s32 *q;

    v = 0;
    if (arg1 == 3) {
        if (SFSET_GetCond(arg0, 7) == 0) {
            p = (s32 *)(arg0 + 0x90C);
            q = (s32 *)(arg0 + 0x94C);
            v = MPV_IsEmptyBpic(arg2[0], arg2[1], p[2] * p[3]);
            if (v != 0) {
                q[4] = q[4] + 1;
            }
        }
    }
    return v;
}
