extern s32 S_EnemyCheckLife(struct world_object_info *p);
extern void S_EnemyDestroyed(struct world_object_info *p, s32 a);
extern void S_EnemyChangeModel(struct world_object_info *p);
extern void S_StopPathWOBJ(struct world_object_info *p);
extern void m_FCSResetCheckG(struct world_object_info *p);

struct WOIV {
    char pad0[4];
    union { u8 b; s32 w; } step;
    char pad8[0x1C4 - 8];
    struct WOIV *parent;
    char pad1C8[0x22C - 0x1C8];
    u8 status;
    char pad22D[0x23C - 0x22D];
    s32 timer;
};

void S_EnemySpecialDestroyed(struct world_object_info *arg) {
    struct WOIV *p = (struct WOIV *)arg;
    struct WOIV *q;
    u8 b;
    s32 t;
    if (arg == (struct world_object_info *)0) {
        return;
    }
    b = p->step.b;
    if (b == 3) {
        return;
    }
    switch (b) {
    case 0:
        if (S_EnemyCheckLife(arg) != 0) {
            S_EnemyDestroyed(arg, 0);
            p->timer = 0;
            p->step.w = 2;
        }
        q = p->parent;
        if (q != (struct WOIV *)0) {
            if (q->status == 1) {
                p->status = 1;
                m_FCSResetCheckG(arg);
                p->timer = 0;
                p->step.w = 2;
            }
        }
        break;
    case 2:
        t = p->timer;
        p->timer = t + 1;
        if (!((f32)t <= 15.0f)) {
            S_EnemyChangeModel(arg);
            S_StopPathWOBJ(arg);
            p->step.w = 3;
        }
        break;
    }
}
