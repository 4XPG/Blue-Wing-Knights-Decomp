extern s64 htci_get_filesize64(void);
s64 htci_filesize_lower(void) {
    union { s64 all; struct { u32 lo; u32 hi; } word; } x;
    x.all=htci_get_filesize64();
    x.word.hi=0;
    return x.all;
}
