void DTR_Destroy(s32);
s32 DTX_CallUrpc(s32, void *, s32, s32, s32, s32);
void ps2rna_release_psj(s32);
struct S_RNA { s8 b0; u8 pad1[3]; s32 count; u8 rest[0x18]; s32 id; };
void PS2RNA_Destroy(struct S_RNA *p) {
    s32 i;
    s32 *q;
    s32 local;
    q = (s32 *)((char *)p + 0x10);
    for (i = 0; i < p->count; i++) {
        if (*q != 0) { DTR_Destroy(*q); }
        q++;
    }
    DTX_CallUrpc(9, &local, 1, 0, 0, p->id);
    q = (s32 *)((char *)p + 8);
    for (i = 0; i < p->count; i++) {
        if (*q != 0) { ps2rna_release_psj(*q); }
        q++;
    }
    p->b0 = 0;
}
