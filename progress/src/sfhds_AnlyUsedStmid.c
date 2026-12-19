s32 SFH_IsExistStmId(s32, s32, s32 *);
s32 sfhds_AnlyUsedStmid(s32 arg0, s32 first, s32 last) {
    s32 i;
    s32 flag;
    i = first;
    if (last >= i) {
        s32 id = i & 0xFF;
        while (1) {
            if (SFH_IsExistStmId(arg0, id, &flag) != 0 && flag != 0)
                return i;
            i++;
            id = i & 0xFF;
            if (last < i) break;
        }
    }
    return 0;
}
