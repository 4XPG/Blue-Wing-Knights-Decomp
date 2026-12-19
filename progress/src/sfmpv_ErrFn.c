extern int SFLIB_SetErr(int, unsigned int);
void sfmpv_ErrFn(void *self, unsigned int code) {
    if (code == 0) return;
    if (code < 0xFFFFFFFFu) {
        if (code >= 0xFFFFFFFDu) return;
    }
    SFLIB_SetErr((int)self, code);
    return;
}
