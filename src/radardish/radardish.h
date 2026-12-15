/*
 * Project I.G.I. (2000) - radardish module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_RADARDISH_RADARDISH_H
#define IGI_RADARDISH_RADARDISH_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void RadarDish_Close(void);
void RadarDish_Create(int32_t parameter1,uint32_t *parameter2);
void RadarDish_Delete(int32_t parameter1);
void RadarDish_GetSoundSource(int32_t parameter1,int32_t *parameter2);
void RadarDish_Open(void);
void RadarDish_ParamsChanged(int32_t parameter1,char *parameter2);
void RadarDish_ParseDef(uint32_t parameter1,int32_t *parameter2);
void RadarDish_Run(int32_t parameter1);
void RadarDish_Stop(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
