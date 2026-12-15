/*
 * Project I.G.I. (2000) - flatwater module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_FLATWATER_FLATWATER_H
#define IGI_FLATWATER_FLATWATER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t FlatWater_Close();
uint32_t FlatWater_Create();
uint32_t FlatWater_Delete();
uint32_t FlatWater_GetParams();
uint32_t FlatWater_Open();
uint32_t FlatWater_ParamsChanged();
uint32_t FlatWater_Render();

#ifdef __cplusplus
}
#endif

#endif
