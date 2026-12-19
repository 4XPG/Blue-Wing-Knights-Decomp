extern "C" int B_GetPlatoonName__Fi(int pilot) {
    switch (pilot) {
    case 1: case 2: case 3: return 0;
    case 4: case 5: case 6: case 27: return 1;
    case 7: case 9: return 2;
    default: return -1;
    }
}

extern "C" void *m_GetPathACW__Fi(int);
extern "C" int m_GetACStatusNowInAction__FPC11_AIRCRAFT_W(void *);
extern "C" int B_IsPilotEntryMission__Fi(int pilot) {
    void *pAc = m_GetPathACW__Fi(pilot);
    if (pAc == NULL) return 0;
    return m_GetACStatusNowInAction__FPC11_AIRCRAFT_W(pAc) == 0;
}

extern int rand();
extern "C" f32 B_Randf__Fff(f32 min, f32 max) {
    return ((max - min) * ((f32)(rand() % 0x7FFFFFFE) / 2147483648.0f)) + min;
}

extern "C" int S_EnemyCheckLife__FP17world_object_info(void *);
extern "C" int B_IsEnemyRegistKillHistory__FP17world_object_info(void *pInfo) {
    s8 kind;
    if (S_EnemyCheckLife__FP17world_object_info(pInfo) == 0) return 0;
    kind = *(s8 *)((char *)pInfo + 0x1F4);
    if (kind == 4) return 0;
    if (kind == 7) return 0;
    return kind != 5;
}
