/*
 * Project I.G.I. (2000) - scameralens module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_SCAMERALENS_SCAMERALENS_H
#define IGI_SCAMERALENS_SCAMERALENS_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t SCameraLens_Blast();
uint32_t SCameraLens_Create();
uint32_t SCameraLens_Delete();
uint32_t SCameraLens_Draw();
uint32_t SCameraLens_DrawOnMap();
uint32_t SCameraLens_DrawViewCone();
uint32_t SCameraLens_GetList();
uint32_t SCameraLens_GetTargetPos();
uint32_t SCameraLens_Hit();
uint32_t SCameraLens_IsOther();
uint32_t SCameraLens_ParamsChanged();
uint32_t SCameraLens_Run();
uint32_t SCameraLens_Track();
uint32_t SCameraLens_UpdateSounds();
uint32_t SCameraLens_WorldAdd();

#ifdef __cplusplus
}
#endif

#endif
