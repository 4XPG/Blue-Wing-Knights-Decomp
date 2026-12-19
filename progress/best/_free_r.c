typedef unsigned int INTERNAL_SIZE_T;
typedef INTERNAL_SIZE_T binmap_t;

typedef struct malloc_chunk {
    INTERNAL_SIZE_T prev_size;
    INTERNAL_SIZE_T size;
    struct malloc_chunk *fd;
    struct malloc_chunk *bk;
} *mchunkptr;

struct malloc_state {
    INTERNAL_SIZE_T f00;
    binmap_t smallmap;
    mchunkptr top;
    mchunkptr last_remainder;
    mchunkptr bins[254];
    unsigned long trim_threshold;
    unsigned long top_pad;
};

extern struct malloc_state D_00415560;
extern s32 __malloc_lock(void *);
extern s32 __malloc_unlock(void *);
extern s32 _malloc_trim_r(void *, INTERNAL_SIZE_T);

void _free_r(void *ptr, void *mem)
{
    mchunkptr p, next, next2, bck, fwd, bin;
    INTERNAL_SIZE_T hd, size, nextsz, prevsz;
    unsigned int idx;
    int islr;

    if (mem == 0)
        return;
    __malloc_lock(ptr);
    p = (mchunkptr)((char *)mem - 8);
    hd = p->size;
    size = hd & ~1U;
    next = (mchunkptr)((char *)p + size);
    nextsz = next->size & ~3U;

    if (next == D_00415560.top) {
        size += nextsz;
        if (!(hd & 1)) {
            prevsz = p->prev_size;
            p = (mchunkptr)((char *)p - prevsz);
            size += prevsz;
            fwd = p->bk;
            bck = p->fd;
            bck->bk = fwd;
            fwd->fd = bck;
        }
        D_00415560.top = p;
        p->size = size | 1;
        if (size >= D_00415560.trim_threshold)
            _malloc_trim_r(ptr, (INTERNAL_SIZE_T)D_00415560.top_pad);
        __malloc_unlock(ptr);
        return;
    }

    next->size = size;
    islr = 0;
    if (!(hd & 1)) {
        prevsz = p->prev_size;
        p = (mchunkptr)((char *)p - prevsz);
        size += prevsz;
        if (p->fd == (mchunkptr)((char *)&D_00415560 + 8)) {
            islr = 1;
        } else {
            fwd = p->bk;
            bck = p->fd;
            bck->bk = fwd;
            fwd->fd = bck;
        }
    }
    next2 = (mchunkptr)((char *)next + nextsz);
    if (!(next2->size & 1)) {
        size += nextsz;
        if (islr == 0) {
            if (next->fd == (mchunkptr)((char *)&D_00415560 + 8)) {
                fwd = next->fd;
                fwd->bk = p;
                islr = 1;
                fwd->fd = p;
                p->fd = fwd;
                p->bk = fwd;
                goto insert_done;
            }
        }
        fwd = next->bk;
        bck = next->fd;
        bck->bk = fwd;
        fwd->fd = bck;
    }
insert_done:
    next2 = (mchunkptr)((char *)p + size);
    p->size = size | 1;
    next2->prev_size = size;
    if (islr == 0) {
        if (size < 0x200) {
            idx = size >> 3;
            bin = (mchunkptr)((char *)&D_00415560 + idx * 8);
            D_00415560.smallmap |= 1 << (idx >> 2);
            fwd = bin->fd;
            p->bk = bin;
            p->fd = fwd;
        } else {
            unsigned int s9 = size >> 9;
            idx = size >> 3;
            if (s9 == 0) {
                ;
            } else if (s9 < 5) {
                idx = (size >> 6) + 0x38;
            } else if (s9 < 0x15) {
                idx = s9 + 0x5B;
            } else if (s9 < 0x55) {
                idx = (size >> 12) + 0x6E;
            } else if (s9 < 0x155) {
                idx = (size >> 15) + 0x77;
            } else if (s9 < 0x555) {
                idx = (size >> 18) + 0x7C;
            } else {
                idx = 0x7E;
            }
            bin = (mchunkptr)((char *)&D_00415560 + idx * 8);
            fwd = bin->fd;
            if (fwd != bin) {
                for (;;) {
                    if (size < (fwd->size & ~3U)) {
                        fwd = fwd->fd;
                        if (fwd == bin)
                            break;
                    } else {
                        break;
                    }
                }
            } else {
                D_00415560.smallmap |= 1 << ((int)idx / 4);
            }
            bck = fwd->bk;
            p->bk = bck;
            p->fd = fwd;
        }
        bin->fd = p;
        fwd->bk = p;
    }
    __malloc_unlock(ptr);
}
