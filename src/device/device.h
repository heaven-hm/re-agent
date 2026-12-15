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
uint8_t * Device_GetName();
int32_t Device_New();
uint32_t Device_Register();
uint32_t Device_SetClose();
uint32_t Device_SetControl();
uint32_t Device_SetDelete();
uint32_t Device_SetEnumDir();
uint32_t Device_SetEof();
uint32_t Device_SetError();
uint32_t Device_SetGetTime();
uint32_t Device_SetInit();
uint32_t Device_SetName();
uint32_t Device_SetOpen();
uint32_t Device_SetRead();
uint32_t Device_SetSeek();
uint32_t Device_SetShutdown();
uint32_t Device_SetSize();
uint32_t Device_SetTell();
uint32_t Device_SetUnused();
uint32_t Device_SetWrite();
uint32_t Device_Shutdown();

#ifdef __cplusplus
}
#endif

#endif
