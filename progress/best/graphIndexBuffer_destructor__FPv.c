extern void GraphMemory_Free(void *p);
void graphIndexBuffer_destructor(void *p) {
    GraphMemory_Free(*(void**)((char*)p + 0x34));
}
