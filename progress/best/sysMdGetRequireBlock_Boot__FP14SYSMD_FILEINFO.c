extern "C" u32 sysMdGetRequireBlock__FP14SYSMD_FILEINFOP14SYSMD_SAVEINFOi(struct SYSMD_FILEINFO *, struct SYSMD_SAVEINFO *, s32);
extern struct QWORD D_0043C390;

extern "C" u32 sysMdGetRequireBlock_Boot__FP14SYSMD_FILEINFO(struct SYSMD_FILEINFO *aFileInfo) {
    struct QWORD wide;
    struct SYSMD_SAVEINFO SaveInfo[2];
    u32 RequireBlock = 0x2000;
    u32 Block;
    s32 i, j;

    wide.u128 = D_0043C390.u128;
    ((struct QWORD *)SaveInfo)->u128 = wide.u128;
    for (i = 0; i < 5; i++) {
        SaveInfo[0].DataNo = (u32)i;
        for (j = 5; j < 6; j++) {
            SaveInfo[1].DataNo = (u32)j;
            Block = sysMdGetRequireBlock__FP14SYSMD_FILEINFOP14SYSMD_SAVEINFOi(aFileInfo, SaveInfo, 2);
            if (Block < RequireBlock) {
                RequireBlock = Block;
                if (Block == 0) break;
            }
        }
        if (RequireBlock == 0) break;
    }
    return RequireBlock;
}
