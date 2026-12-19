void S_EnemySpecialNormal(struct world_object_info *p);
void S_EnemySetLife(struct world_object_info *p, enum ENEMY_LIFE_LEVEL lifeLevel);
void S_EnemySetNormal(struct world_object_info *p, enum ENEMY_LIFE_LEVEL lifeLevel)
{
    if (p != NULL) {
        *(void **)((char *)p + 0x260) = (void *)S_EnemySpecialNormal;
        S_EnemySetLife(p, lifeLevel);
    }
}
