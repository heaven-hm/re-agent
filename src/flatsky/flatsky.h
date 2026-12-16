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
void FlatSky_Create(FlatSky * s);
void FlatSky_Delete(FlatSky * s);
void FlatSky_GetParams(void * arg1, void ** arg2);
void FlatSky_Open(void);
void FlatSky_ParamsChanged(FlatSky * s);
void FlatSky_Render(FlatSky * s);
#ifdef __cplusplus
}
#endif

#endif
