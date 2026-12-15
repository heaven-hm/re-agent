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

void FlatSky_Close(void);
void FlatSky_Create(int32_t arg1);
void FlatSky_Delete(int32_t arg1);
void FlatSky_GetParams(uint32_t arg1,uint32_t *arg2);
void FlatSky_Open(void);
void FlatSky_ParamsChanged(int32_t arg1);
void FlatSky_Render(int32_t arg1);

#ifdef __cplusplus
}
#endif

#endif
