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

uint32_t LocalDevice_Close();
uint32_t LocalDevice_Control();
uint32_t LocalDevice_Delete();
uint32_t LocalDevice_EnumDir();
bool LocalDevice_Eof();
uint32_t LocalDevice_GetError();
uint32_t LocalDevice_GetTime();
uint32_t LocalDevice_GetUnused();
uint32_t LocalDevice_Init();
int32_t LocalDevice_Open();
uint32_t LocalDevice_Read();
uint32_t LocalDevice_Register();
uint32_t LocalDevice_Seek();
uint32_t LocalDevice_Size();
uint32_t LocalDevice_Tell();
uint32_t LocalDevice_Unregister();
uint32_t LocalDevice_Write();

#ifdef __cplusplus
}
#endif

#endif
