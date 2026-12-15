/*
 * Project I.G.I. (2000) - localdevice module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_LOCALDEVICE_LOCALDEVICE_H
#define IGI_LOCALDEVICE_LOCALDEVICE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void LocalDevice_Close(uint32_t parameter1,int32_t parameter2);
uint32_t LocalDevice_Control(void);
void LocalDevice_Delete(uint32_t parameter1,uint32_t parameter2);
void LocalDevice_EnumDir(uint32_t parameter1,char *parameter2,CodePointer *parameter3,uint32_t parameter4);
bool LocalDevice_Eof(uint32_t parameter1,uint32_t parameter2);
uint32_t LocalDevice_GetError(uint32_t parameter1,int32_t parameter2);
uint32_t LocalDevice_GetTime(uint32_t parameter1,LPFILETIME parameter2,LPCSTR parameter3);
uint32_t LocalDevice_GetUnused(uint32_t parameter1,int32_t parameter2);
uint32_t LocalDevice_Init(uint32_t parameter1);
int32_t LocalDevice_Open(uint32_t parameter1,int32_t parameter2,int32_t parameter3);
void LocalDevice_Read(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,int32_t parameter4);
void LocalDevice_Register(void);
void LocalDevice_Seek(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,int32_t parameter4);
uint32_t LocalDevice_Size(uint32_t parameter1,int32_t parameter2);
void LocalDevice_Tell(uint32_t parameter1,int32_t parameter2);
void LocalDevice_Unregister(void);
void LocalDevice_Write(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,int32_t parameter4);

#ifdef __cplusplus
}
#endif

#endif
