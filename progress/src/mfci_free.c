extern void memset(void *, int, unsigned int);
void mfci_free(void *arg0) {
    return memset(arg0, 0, 0x38);
}
