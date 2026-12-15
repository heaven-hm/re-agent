/*
 * Project I.G.I. (2000) - scameralens module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_SCAMERALENS_SCAMERALENS_H
#define IGI_SCAMERALENS_SCAMERALENS_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void SCameraLens_Blast(int32_t parameter1,uint32_t parameter2);
void SCameraLens_Create(int32_t parameter1);
void SCameraLens_Delete(int32_t parameter1);
void SCameraLens_Draw(float parameter1);
void SCameraLens_DrawOnMap(int32_t parameter1,uint32_t *parameter2);
void SCameraLens_DrawViewCone(int32_t parameter1,uint32_t parameter2);
uint32_t SCameraLens_GetList(void);
void SCameraLens_GetTargetPos(uint32_t *parameter1,int32_t parameter2);
void SCameraLens_Hit(int32_t parameter1,int32_t parameter2);
void SCameraLens_IsOther(int32_t parameter1,uint8_t *parameter2);
void SCameraLens_ParamsChanged(int32_t parameter1);
void SCameraLens_Run(int32_t parameter1);
void SCameraLens_Track(int32_t parameter1);
void SCameraLens_UpdateSounds(int32_t parameter1);
void SCameraLens_WorldAdd(int32_t parameter1,int32_t parameter2);

#ifdef __cplusplus
}
#endif

#endif
