typedef struct SJMEM_Entry {
    void *f0;
    s32 f4;
    void *f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    void *f1C;
    void *f20;
} SJMEM_Entry;

extern SJMEM_Entry D_00436228[32];
extern s32 D_004361F0;
extern s32 D_00486F20;
extern void SJMEM_Error(void);
extern void SJMEM_Reset(void *);

void *SJMEM_Create(s32 arg0, s32 arg1) {
    SJMEM_Entry *base;
    s32 *p;
    s32 i;
    SJMEM_Entry *slot;

    base = &D_00436228[0];
    p = &base->f4;
    i = 0;
    if (*p != 0) {
loop:
        i++;
        p = (s32 *)((s8 *)p + 0x24);
        if (i < 0x20 && *p != 0) goto loop;
    }
    if (i == 0x20) return NULL;
    slot = &D_00436228[i];
    slot->f4 = 1;
    slot->f0 = &D_004361F0;
    slot->f14 = arg0;
    slot->f18 = arg1;
    slot->f8 = &D_00486F20;
    slot->f1C = (void *)SJMEM_Error;
    slot->f20 = slot;
    SJMEM_Reset(slot);
    return slot;
}
