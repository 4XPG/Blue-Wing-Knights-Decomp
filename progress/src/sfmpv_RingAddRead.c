extern int SFBUF_RingAddRead(void *, int, int);
void sfmpv_RingAddRead(void *a, int b) {
    SFBUF_RingAddRead(a, *(int *)((char *)a + 0x1B38), b);
}
