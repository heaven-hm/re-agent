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

int LocalDevice_Close(int arg1, LocalFile * f);
uint32_t LocalDevice_Control();
int LocalDevice_Delete(int arg1, const char * arg2);
uint32_t LocalDevice_EnumDir();
int LocalDevice_Eof(int arg1, LocalFile * f);
int LocalDevice_GetError(int arg1, LocalFile * f);
int LocalDevice_GetTime(int arg1, FILETIME * arg2, const char * arg3);
int LocalDevice_GetUnused(int arg1, LocalFile * f);
int LocalDevice_Init(const char * arg1);
LocalFile * LocalDevice_Open(int arg1, const char * arg2, int arg3);
int LocalDevice_Read(int arg1, LocalFile * f, void * buf, int arg4);
void LocalDevice_Register(void);
int LocalDevice_Seek(int arg1, LocalFile * f, long arg3, int arg4);
int LocalDevice_Size(int arg1, LocalFile * f);
int LocalDevice_Tell(int arg1, LocalFile * f);
void LocalDevice_Unregister(void);
int LocalDevice_Write(int arg1, LocalFile * f, const void * buf, int arg4);
#ifdef __cplusplus
}
#endif

#endif
