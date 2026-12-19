extern u32 D_004B34D0;

struct ResetNode {
    u32 prev;
    u32 next;
    u8 pad_8[0x54];
    u32 flag;
};

extern "C" void aEffectMan_Reset__Fv(void) {
    int cnt;
    u32 off;
    struct ResetNode *pLayer;
    struct ResetNode *pObj;
    cnt = 0;
    off = 0;
    for (;;) {
        pLayer = (struct ResetNode *)((D_004B34D0 + off) + 0x18000);
        pObj = (struct ResetNode *)pLayer->next;
        if (pObj != pLayer) {
            for (;;) {
                if (pObj->flag & 2) goto skip_store;
                pObj->flag |= 1;
skip_store:
                pObj = (struct ResetNode *)pObj->next;
                if (pObj == pLayer) break;
            }
        }
        cnt++;
        off += 8;
        if (cnt >= 3) break;
    }
}
