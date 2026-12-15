/*
 * Project I.G.I. (2000) - scamera module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_SCAMERA_SCAMERA_H
#define IGI_SCAMERA_SCAMERA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t SCamera_AddSymbols();
uint32_t SCamera_Close();
uint32_t SCamera_Create();
uint32_t SCamera_Delete();
uint32_t SCamera_GetDetectInfo();
uint32_t SCamera_GetDetectMask();
uint32_t SCamera_GetParams();
uint32_t SCamera_Open();
uint32_t SCamera_ParamsChanged();
uint32_t SCamera_RemoveSymbols();
uint32_t SCamera_Run();
uint32_t SCamera_WorldAdd();
uint32_t SCamera_WorldRemove();

#ifdef __cplusplus
}
#endif

#endif
