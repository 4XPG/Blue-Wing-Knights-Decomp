extern "C" { void z_M20TheNetFunc__F11_Z_M20_Funk(int); void z_M20SerchLightFunc__F11_Z_M20_Funk(int); void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void*,void*); }
extern int D_004B35E4; extern int D_004B32D8;
void Z_Mission20Release(void) { z_M20TheNetFunc__F11_Z_M20_Funk(5); z_M20SerchLightFunc__F11_Z_M20_Funk(5); if (D_004B35E4) { dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv((void*)D_004B32D8,(void*)D_004B35E4); D_004B35E4=0; } }
