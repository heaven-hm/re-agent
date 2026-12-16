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

void RadarDish_Close(void);
void RadarDish_Create(RadarDish * r, MagicCreateArg * arg2);
void RadarDish_Delete(RadarDish * r);
void RadarDish_GetSoundSource(RadarDish * r, void ** arg2);
void RadarDish_Open(void);
void RadarDish_ParamsChanged(RadarDish * r, char * arg2);
void RadarDish_ParseDef(Task * t, DefArg * arg2);
void RadarDish_Run(RadarDish * r);
void RadarDish_Stop(RadarDish * r);
#ifdef __cplusplus
}
#endif

#endif
