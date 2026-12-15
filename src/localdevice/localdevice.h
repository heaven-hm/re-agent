/*
 * Project I.G.I. (2000) - localdevice module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_LOCALDEVICE_LOCALDEVICE_H
#define IGI_LOCALDEVICE_LOCALDEVICE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void LocalDevice_Close(uint32_t arg1,int32_t arg2);
uint32_t LocalDevice_Control(void);
void LocalDevice_Delete(uint32_t arg1,uint32_t arg2);
void LocalDevice_EnumDir(uint32_t arg1,char *arg2,CodePointer *arg3,uint32_t arg4);
bool LocalDevice_Eof(uint32_t arg1,uint32_t arg2);
uint32_t LocalDevice_GetError(uint32_t arg1,int32_t arg2);
uint32_t LocalDevice_GetTime(uint32_t arg1,LPFILETIME arg2,LPCSTR arg3);
uint32_t LocalDevice_GetUnused(uint32_t arg1,int32_t arg2);
uint32_t LocalDevice_Init(uint32_t arg1);
int32_t LocalDevice_Open(uint32_t arg1,int32_t arg2,int32_t arg3);
void LocalDevice_Read(uint32_t arg1,int32_t arg2,uint32_t arg3,int32_t arg4);
void LocalDevice_Register(void);
void LocalDevice_Seek(uint32_t arg1,int32_t arg2,uint32_t arg3,int32_t arg4);
uint32_t LocalDevice_Size(uint32_t arg1,int32_t arg2);
void LocalDevice_Tell(uint32_t arg1,int32_t arg2);
void LocalDevice_Unregister(void);
void LocalDevice_Write(uint32_t arg1,int32_t arg2,uint32_t arg3,int32_t arg4);

#ifdef __cplusplus
}
#endif

#endif
