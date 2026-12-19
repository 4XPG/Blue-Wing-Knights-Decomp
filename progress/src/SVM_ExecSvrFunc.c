extern s32 D_0043C080[];
extern s32 D_0043C0A0[];
struct S_SVR { s32 (*func)(s32); s32 arg; };
extern struct S_SVR D_01BF09A0[];
s32 SVM_ExecSvrFunc(s32 arg0) {
    s32 (*temp)(s32);
    s32 *busy;
    s32 *count;
    struct S_SVR *entry;
    s32 result;
    s32 n;
    busy = &D_0043C0A0[arg0];
    result = 0;
    n = 5;
    entry = &D_01BF09A0[arg0 * 6];
    do {
        temp = entry->func;
        if (temp != NULL) {
            *busy = 1;
            result |= temp(entry->arg);
            *busy = 0;
        }
        n--;
        entry++;
    } while (n >= 0);
    count = &D_0043C080[arg0];
    *count += 1;
    return result;
}
