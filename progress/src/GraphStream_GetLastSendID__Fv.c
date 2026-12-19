struct zxgstream_gs { char pad[0x2C]; int lastSendID; };
extern struct zxgstream_gs *D_004B31B0;
extern "C" int GraphStream_GetLastSendID__Fv(void) { return D_004B31B0->lastSendID; }
