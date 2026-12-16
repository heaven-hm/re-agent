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
const char * Device_GetName(int arg1);
int32_t Device_New();
uint32_t Device_Register();
void Device_SetClose(int arg1, void * fn);
void Device_SetControl(int arg1, void * fn);
void Device_SetDelete(int arg1, void * fn);
void Device_SetEnumDir(int arg1, void * fn);
void Device_SetEof(int arg1, void * fn);
void Device_SetError(int arg1, void * fn);
void Device_SetGetTime(int arg1, void * fn);
void Device_SetInit(int arg1, void * fn);
void Device_SetName(int arg1, const char * arg2);
void Device_SetOpen(int arg1, void * fn);
void Device_SetRead(int arg1, void * fn);
void Device_SetSeek(int arg1, void * fn);
void Device_SetShutdown(int arg1, void * fn);
void Device_SetSize(int arg1, void * fn);
void Device_SetTell(int arg1, void * fn);
void Device_SetUnused(int arg1, void * fn);
void Device_SetWrite(int arg1, void * fn);
void Device_Shutdown(int arg1);
#ifdef __cplusplus
}
#endif

#endif
