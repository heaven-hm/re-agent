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

void FlatWater_Close(void);
void FlatWater_Create(FlatWater * flatWater);
void FlatWater_Delete(FlatWater * flatWater);
void FlatWater_GetParams(void * dataPtr, void ** dataPtr2);
void FlatWater_Open(void);
void FlatWater_ParamsChanged(FlatWater * flatWater);
uint32_t FlatWater_Render();

#ifdef __cplusplus
}
#endif

#endif
