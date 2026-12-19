extern "C" void sd_cd_set_filename__FP10_disc_workPc(struct _disc_work *dwp, char *fn) {
    *(char **)dwp = fn;
}

extern int dzPackGetFileSize(const char *);
extern void dzPackSetCurrentGroup(const char *);
extern char D_0048C3E8[];

extern "C" int sd_cd_get_filesize__FPc(char *fn) {
    int size;
    dzPackSetCurrentGroup(D_0048C3E8);
    size = dzPackGetFileSize(fn);
    return size;
}
