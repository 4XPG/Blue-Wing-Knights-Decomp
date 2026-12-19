typedef struct tagSErrInf {
    u64 f0;
    u64 f8;
    u32 f10;
} __attribute__((packed, aligned(4))) SErrInf;

typedef struct tagSBig {
    char pad[0x19C];
    SErrInf info;
} SBig;

extern s32 SFLIB_CheckHn(void);
extern s32 SFLIB_SetErr(s32, u32);
extern SBig D_0041B9B0;

s32 SFD_GetErrInf(void *arg0, void *arg1) {
    if (arg0 == NULL) {
        *(SErrInf *)arg1 = D_0041B9B0.info;
    } else {
        if (SFLIB_CheckHn() != 0) {
            return SFLIB_SetErr(0, 0xFF000102u);
        }
        *(SErrInf *)arg1 = *(SErrInf *)((char *)arg0 + 0x98C);
    }
    return 0;
}
