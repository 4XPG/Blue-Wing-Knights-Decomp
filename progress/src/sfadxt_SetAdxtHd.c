extern s32 sfadxt_GetHd(void *);
extern s32 sfadxt_IsEndDecinfo(s32);
extern s32 ADXT_GetSfreq(s32);
extern s32 ADXT_GetNumSmpl(s32);
extern s32 ADXT_GetNumChan(s32);
void sfadxt_SetAdxtHd(void *arg0){
    void *hd=(void *)sfadxt_GetHd(arg0);
    if(hd==0||*(s32*)hd!=0) return;
    s32 handle=*(s32*)*(void**)((char*)arg0+0x1B74);
    if(sfadxt_IsEndDecinfo(handle)==0) return;
    *(s32*)((char*)hd+0x10)=ADXT_GetSfreq(handle);
    *(s32*)((char*)hd+0x14)=ADXT_GetNumSmpl(handle);
    *(s32*)((char*)hd+0xC)=ADXT_GetNumChan(handle);
    s32 v=*(s32*)((char*)hd+0x10)* *(s32*)((char*)hd+0xC)*9;
    *(s32*)((char*)hd+8)=1;
    *(s32*)((char*)hd+0)=1;
    if(v<0) v+=0xF;
    *(s32*)((char*)hd+4)=v>>4;
}
