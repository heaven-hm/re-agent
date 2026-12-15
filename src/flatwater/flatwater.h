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
void FlatWater_Create(int32_t arg1);
void FlatWater_Delete(int32_t arg1);
void FlatWater_GetParams(uint32_t arg1,uint32_t *arg2);
void FlatWater_Open(void);
void FlatWater_ParamsChanged(int32_t arg1);
void FlatWater_Render (float *arg1,float arg2,float arg3,float arg4,float arg5);

#ifdef __cplusplus
}
#endif

#endif
