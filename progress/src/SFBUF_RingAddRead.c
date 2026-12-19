/* identical to mwPlyAttachDolbyDigital (matched), with its names changed by decompdecomp */
extern int sfbuf_RingAddSub(void *, int, int, int);
int SFBUF_RingAddRead(void *a, int b, int c) { return sfbuf_RingAddSub(a, b, c, 1); }
