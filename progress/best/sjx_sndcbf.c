extern void SJCRS_Lock(void);
extern void SJCRS_Unlock(void);
extern u8 D_0043B518[];
void sjx_sndcbf(s32 *arg1)
{
    u8 buf[16];
    u8 *entry;
    s32 count = 0;
    s32 i = 0;
    u8 *out_base = (u8 *)arg1 + 0x10;
    SJCRS_Lock();
    entry = D_0043B518;
    while (i < 0x20) {
        u8 *out;
        if ((s8)entry[0] == 1) {
            out = out_base + count * 0x10;
            do {
                count += 1;
                out[1] = entry[12];
                *(s32 *)(out + 4) = *(s32 *)(entry + 16);
                *(u16 *)(out + 2) = *(u16 *)(entry + 2);
                out += 0x10;
                if (count == 0x80) break;
                ((void (*)(void *, s32, s32, void *))*(void **)(*(u8 **)*(void **)(entry + 4) + 0x18))(*(void **)(entry + 4), *(s32 *)(entry + 12), 0x7fffffff, buf);
                out[-0x10] = 0;
            } while (*(s32 *)(buf + 4) != 0);
            i++;
        }
        i++;
        entry += 0x14;
    }
    SJCRS_Unlock();
    *arg1 = count;
}
