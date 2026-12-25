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

int LocalDevice_Close(int intValue, LocalFile * localFile);
uint32_t LocalDevice_Control();
int LocalDevice_Delete(int intValue, const char * text);
uint32_t LocalDevice_EnumDir();
int LocalDevice_Eof(int intValue, LocalFile * localFile);
int LocalDevice_GetError(int intValue, LocalFile * localFile);
int LocalDevice_GetTime(int intValue, FILETIME * filetime, const char * text);
int LocalDevice_GetUnused(int intValue, LocalFile * localFile);
int LocalDevice_Init(const char * text);
LocalFile * LocalDevice_Open(int intValue, const char * text, int intValue2);
int LocalDevice_Read(int intValue, LocalFile * localFile, void * buf, int intValue2);
void LocalDevice_Register(void);
int LocalDevice_Seek(int intValue, LocalFile * localFile, int32_t longValue, int intValue2);
int LocalDevice_Size(int intValue, LocalFile * localFile);
int LocalDevice_Tell(int intValue, LocalFile * localFile);
void LocalDevice_Unregister(void);
int LocalDevice_Write(int intValue, LocalFile * localFile, const void * buf, int intValue2);
#ifdef __cplusplus
}
#endif

#endif
