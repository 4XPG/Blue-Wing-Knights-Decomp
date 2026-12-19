extern void F_SetCharMSG2(int, int);
extern "C" void B_SetCharMSG__Fii(int id) { F_SetCharMSG2(id, 2); }

extern int m_GetACStatusNowInAction(const struct _AIRCRAFT_W *);
extern "C" void B_SetCharMSG_Ex__FiP11_AIRCRAFT_WP11_AIRCRAFT_W(int id, struct _AIRCRAFT_W *pPlayer, struct _AIRCRAFT_W *pTalkAc) {
    int cond = (pPlayer != pTalkAc);
    if (cond) cond = (m_GetACStatusNowInAction(pTalkAc) == 0);
    if ((cond & 0xFF) == 1) F_SetCharMSG2(id, 1);
}

extern void *m_GetPathACW(int);
extern "C" void B_GetAllFriendAcPointer__FP15_b_mission_work(struct _b_mission_work *pBase) {
    ((void **)pBase)[4] = m_GetPathACW(1);
    ((void **)pBase)[5] = m_GetPathACW(2);
    ((void **)pBase)[6] = m_GetPathACW(3);
    ((void **)pBase)[7] = m_GetPathACW(4);
    ((void **)pBase)[8] = m_GetPathACW(5);
    ((void **)pBase)[9] = m_GetPathACW(6);
    ((void **)pBase)[10] = m_GetPathACW(7);
    ((void **)pBase)[11] = m_GetPathACW(8);
    ((void **)pBase)[12] = m_GetPathACW(9);
}
