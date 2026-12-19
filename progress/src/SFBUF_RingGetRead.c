/* identical to mwPlyAttachDolbyDigital (matched), with its names changed by decompdecomp */
extern int sfbuf_RingGetSub(void *, int, int, int);
int SFBUF_RingGetRead(void *a, int b, int c) { return sfbuf_RingGetSub(a, b, c, 1); }
