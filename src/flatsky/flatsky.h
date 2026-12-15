/*
 * Project I.G.I. (2000) - flatsky module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_FLATSKY_FLATSKY_H
#define IGI_FLATSKY_FLATSKY_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t FlatSky_Close();
uint32_t FlatSky_Create();
uint32_t FlatSky_Delete();
uint32_t FlatSky_GetParams();
uint32_t FlatSky_Open();
uint32_t FlatSky_ParamsChanged();
uint32_t FlatSky_Render();

#ifdef __cplusplus
}
#endif

#endif
