/*
 * Project I.G.I. (2000) - device module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_DEVICE_DEVICE_H
#define IGI_DEVICE_DEVICE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

int32_t Device_Find();
const char * Device_GetName(int intValue);
int32_t Device_New();
uint32_t Device_Register();
void Device_SetClose(int intValue, void * dataPtr);
void Device_SetControl(int intValue, void * dataPtr);
void Device_SetDelete(int intValue, void * dataPtr);
void Device_SetEnumDir(int intValue, void * dataPtr);
void Device_SetEof(int intValue, void * dataPtr);
void Device_SetError(int intValue, void * dataPtr);
void Device_SetGetTime(int intValue, void * dataPtr);
void Device_SetInit(int intValue, void * dataPtr);
void Device_SetName(int intValue, const char * text);
void Device_SetOpen(int intValue, void * dataPtr);
void Device_SetRead(int intValue, void * dataPtr);
void Device_SetSeek(int intValue, void * dataPtr);
void Device_SetShutdown(int intValue, void * dataPtr);
void Device_SetSize(int intValue, void * dataPtr);
void Device_SetTell(int intValue, void * dataPtr);
void Device_SetUnused(int intValue, void * dataPtr);
void Device_SetWrite(int intValue, void * dataPtr);
void Device_Shutdown(int intValue);
#ifdef __cplusplus
}
#endif

#endif
