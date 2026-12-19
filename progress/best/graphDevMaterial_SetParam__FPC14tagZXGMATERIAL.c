extern int graphDevMaterial_sync(void);
extern struct QWORD D_4F3B40, D_4F3B50, D_4F3B60, D_4F3B70;
extern f32 D_4F3B84[3];

int graphDevMaterial_SetParam(const struct tagZXGMATERIAL *p) {
    D_4F3B40.u128 = ((struct QWORD *)p)[0].u128;
    D_4F3B50.u128 = ((struct QWORD *)p)[1].u128;
    D_4F3B60.u128 = ((struct QWORD *)p)[2].u128;
    D_4F3B70.u128 = ((struct QWORD *)p)[3].u128;
    *(f32 *)0x4F3B80 = p->power;
    D_4F3B84[0] = *(f32 *)((const char *)p + 0x44);
    D_4F3B84[1] = *(f32 *)((const char *)p + 0x48);
    D_4F3B84[2] = *(f32 *)((const char *)p + 0x4C);
    return graphDevMaterial_sync();
}
