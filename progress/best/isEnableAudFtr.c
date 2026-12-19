extern void sfxalp_InitHn(s32 *);
extern s32 *sfxalp_SearchFreeHn(void);
extern char D_0041BC18[];

s32 *SFXA_Create(void) {
    s32 *h = sfxalp_SearchFreeHn();
    if (h != NULL) {
        sfxalp_InitHn(h);
        (*(s32 *)D_0041BC18) += 1;
        *h = 1;
    }
    return h;
}

extern void *memset(void *, int, unsigned int);
void sfxalp_InitLibWork(void) {
    s32 *p = (s32 *)D_0041BC18;
    memset(p, 0, 0xA8);
    p[1] = 8;
}


s32 chkStmId(s32 arg0) {
    s32 var_2;
    var_2 = 0xC0;
    if ((u32)(arg0 - 0xC0) >= 0x20U) {
        var_2 = 0xE0;
        if ((u32)(arg0 - 0xE0) >= 0x10U) {
            var_2 = 0xBD;
            if (arg0 != 0xBD) {
                var_2 = 0;
                if (arg0 == 0xBF) var_2 = 0xBD;
            }
        }
    }
    return var_2;
}

extern s32 chkStmId(s32);
s32 isEnableVidFtr(s32 arg0, void *arg1) {
    s32 r = 0;
    if (chkStmId(arg0) == 0xE0) {
        u8 v = *(u8 *)((char *)arg1 + 0x20);
        r = (v != 0);
        if (v >= 2U) r = 0;
    }
    return r;
}

extern s32 chkStmId(s32);
struct audFtr { char pad[0x20]; u8 f20; };
s32 isEnableAudFtr(s32 arg0, void *arg1) {
    s32 r = 0;
    if (chkStmId(arg0) == 0xC0) {
        u8 v = ((struct audFtr *)arg1)->f20;
        r = (v >= 2U) ? 0 : (v != 0);
    }
    return r;
}
