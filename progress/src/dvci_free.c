extern void *memset(void *, int, unsigned int); void *dvci_free(void *p) { return memset(p,0,0x48); }
