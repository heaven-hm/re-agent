/*
 * Project I.G.I. (2000) - radardish module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_RADARDISH_RADARDISH_H
#define IGI_RADARDISH_RADARDISH_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t RadarDish_Close();
uint32_t RadarDish_Create();
uint32_t RadarDish_Delete();
uint32_t RadarDish_GetSoundSource();
uint32_t RadarDish_Open();
uint32_t RadarDish_ParamsChanged();
uint32_t RadarDish_ParseDef();
uint32_t RadarDish_Run();
uint32_t RadarDish_Stop();

#ifdef __cplusplus
}
#endif

#endif
