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
void RadarDish_Create(RadarDish * radarDish, MagicCreateArg * magicCreateArg);
void RadarDish_Delete(RadarDish * radarDish);
void RadarDish_GetSoundSource(RadarDish * radarDish, void ** dataPtr);
void RadarDish_Open(void);
void RadarDish_ParamsChanged(RadarDish * radarDish, char * text);
void RadarDish_ParseDef(Task * task2, DefArg * defArg);
void RadarDish_Run(RadarDish * radarDish);
void RadarDish_Stop(RadarDish * radarDish);
#ifdef __cplusplus
}
#endif

#endif
