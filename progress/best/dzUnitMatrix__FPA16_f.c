extern "C" void sceVu0UnitMatrix(void *m);
extern char D_004B3260[];
extern "C" void dzUnitMatrix__FPA16_f(void *m) {
    if (!m) m = D_004B3260;
    sceVu0UnitMatrix(m);
}
