/*
 * Project I.G.I. (2000) - device module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_DEVICE_DEVICE_H
#define IGI_DEVICE_DEVICE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint8_t * Device_GetName(int32_t parameter1);
int32_t Device_New(void);
void Device_Register(uint32_t parameter1,CodePointer *parameter2);
void Device_SetClose(int32_t parameter1,uint32_t parameter2);
void Device_SetControl(int32_t parameter1,uint32_t parameter2);
void Device_SetDelete(int32_t parameter1,uint32_t parameter2);
void Device_SetEnumDir(int32_t parameter1,uint32_t parameter2);
void Device_SetEof(int32_t parameter1,uint32_t parameter2);
void Device_SetError(int32_t parameter1,uint32_t parameter2);
void Device_SetGetTime(int32_t parameter1,uint32_t parameter2);
void Device_SetInit(int32_t parameter1,uint32_t parameter2);
void Device_SetName(int32_t parameter1,char *parameter2);
void Device_SetOpen(int32_t parameter1,uint32_t parameter2);
void Device_SetRead(int32_t parameter1,uint32_t parameter2);
void Device_SetSeek(int32_t parameter1,uint32_t parameter2);
void Device_SetShutdown(int32_t parameter1,uint32_t parameter2);
void Device_SetSize(int32_t parameter1,uint32_t parameter2);
void Device_SetTell(int32_t parameter1,uint32_t parameter2);
void Device_SetUnused(int32_t parameter1,uint32_t parameter2);
void Device_SetWrite(int32_t parameter1,uint32_t parameter2);
void Device_Shutdown(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
