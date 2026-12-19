extern int sfadxt_WtPause(int, void *, int);
int sfadxt_WaitStart(void *arg0, int arg1) {
    int v = arg1;
    void *p = *(void **)((char *)arg0 + 0x1B74);
    int h = *(int *)p;
    void *a1 = (char *)arg0 + 0xF60;
    *(int *)((char *)p + 0x2C) = v;
    if (v != 0) goto call;
    if (*(int *)((char *)arg0 + 0x50) == 1) goto done;
call:
    return sfadxt_WtPause(h, a1, v);
done:
    ;
}
