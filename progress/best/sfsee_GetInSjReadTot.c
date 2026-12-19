s32 sfsee_GetInSjReadTot(s32 arg0){
 volatile s32 *base=(volatile s32*)((char*)arg0+0x1AA0);
 s32 n=base[5];
 arg0 += n*0x74;
 s32 m=*(s32*)((char*)arg0+0x1190);
 s32 *entry=(s32*)((char*)base + m*0x44);
 s32 value=entry[8];
 if(value<0) value=-1;
 return value;
}
