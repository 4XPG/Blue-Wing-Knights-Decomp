typedef struct { s8 f0; s8 f1[3]; s32 f4; s32 f8; s32 fC; s32 f10; } SJX_slot;
extern SJX_slot D_0043B518[];
extern s32 D_00487068;
extern void *memset(void *, s32, unsigned int);
extern s32 scePrintf(void *);
extern s32 DTX_CallUrpc(s32, void *, s32, void *, s32);

SJX_slot *SJX_Create(s32 arg0, s32 arg1, s32 arg2)
{
    SJX_slot *slot;
    s32 args[4];
    s32 idx;
    s32 res;

    for (idx = 0; idx < 0x20; idx++) {
        slot = &D_0043B518[idx];
        if (slot->f0 == 0)
            break;
    }
    if (idx == 0x20)
        return 0;
    memset(slot, 0, 0x14);
    slot->f4 = arg0;
    slot->fC = arg2;
    slot->f8 = arg1;
    args[0] = arg0;
    args[1] = arg1;
    args[2] = arg2;
    args[3] = (s32)slot;
    res = DTX_CallUrpc(0, args, 4, args, 1);
    slot->f10 = res;
    if (res == 0) {
        scePrintf(&D_00487068);
        return 0;
    }
    slot->f0 = 1;
    return slot;
}
