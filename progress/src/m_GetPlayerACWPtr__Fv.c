extern struct _AIRCRAFT_W D_01BF0D80;

struct _AIRCRAFT_W *m_GetPlayerACWPtr(void)
{
    return &D_01BF0D80;
}

struct _AIRCRAFT_W *GetPlayerACWPtr(void)
{
    return &D_01BF0D80;
}

extern void *D_0047A410;

void kef_EntryAfterBurner(struct _AIRCRAFT_W *AWPtr);
void kef_EntrySPBurner(struct _AIRCRAFT_W *AWPtr);
void m_AxeraySideSideBurnierEntry(struct _AIRCRAFT_W *AWPtr);

void m_AC_EntryAfterBurner(struct _AIRCRAFT_W *AWPtr)
{
    u8 id = AWPtr->Id;
    s32 flag;

    if (id == 0x7B || id == 0x9F) {
        kef_EntryAfterBurner(AWPtr);
        m_AxeraySideSideBurnierEntry(AWPtr);
        return;
    }
    flag = *(s8 *)((char *)D_0047A410 + 0x24) != 0;
    if (flag) {
        if (!(*(s32 *)((char *)AWPtr->ACSpecPtr + 0x14) & 0x20)) {
            kef_EntrySPBurner(AWPtr);
        }
    } else {
        if (!(*(s32 *)((char *)AWPtr->ACSpecPtr + 0x14) & 0x10000)) {
            kef_EntryAfterBurner(AWPtr);
        }
    }
}
