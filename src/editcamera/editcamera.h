/*
 * Project I.G.I. (2000) - editcamera module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_EDITCAMERA_EDITCAMERA_H
#define IGI_EDITCAMERA_EDITCAMERA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t EditCamera_AttachPosition();
uint32_t EditCamera_AttachRotation();
uint32_t EditCamera_Changed();
uint32_t EditCamera_Create();
uint32_t EditCamera_Delete();
uint8_t * EditCamera_GetFilterEnum();
uint32_t EditCamera_GetParams();
uint16_t EditCamera_GetType();
uint32_t EditCamera_Init();
uint32_t EditCamera_Shutdown();

#ifdef __cplusplus
}
#endif

#endif
