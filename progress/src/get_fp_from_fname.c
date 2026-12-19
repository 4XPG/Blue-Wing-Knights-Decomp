extern int dvci_stricmp(s32, s32);
extern int D_0042E8F0[8];
void get_fp_from_fname(s32 *out, s32 name, s32 table, s32 count) {
    s32 i = 0;
    if (count > 0) {
        s8 *cur = (s8 *)table;
        do {
            s32 off = (D_0042E8F0[2] << 3) + (D_0042E8F0[3] * i + i);
            if (dvci_stricmp(name, (s32)((s8 *)table + off)) == 0) {
                out[0] = *(s32 *)cur;
                out[1] = *(s32 *)(cur + 4);
                return;
            }
            i++;
            cur += 8;
        } while (i < count);
    }
    out[0] = 0;
    out[1] = 0;
}
