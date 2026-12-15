/*
 * Project I.G.I. (2000) - flatwater module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_FLATWATER_FLATWATER_H
#define IGI_FLATWATER_FLATWATER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void FlatWater_Close(void);
void FlatWater_Create(int32_t parameter1);
void FlatWater_Delete(int32_t parameter1);
void FlatWater_GetParams(uint32_t parameter1,uint32_t *parameter2);
void FlatWater_Open(void);
void FlatWater_ParamsChanged(int32_t parameter1);
void FlatWater_Render (float *parameter1,float parameter2,float parameter3,float parameter4,float parameter5);

#ifdef __cplusplus
}
#endif

#endif
