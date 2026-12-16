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

void SCameraLens_Blast(SCameraLens * l, void * arg2);
void SCameraLens_Create(SCameraLens * l);
void SCameraLens_Delete(SCameraLens * l);
void SCameraLens_Draw(SCameraLens * l);
void SCameraLens_DrawOnMap(SCameraLens * l, void ** arg2);
void SCameraLens_DrawViewCone(SCameraLens * l, void * arg2);
void * SCameraLens_GetList(void);
void SCameraLens_GetTargetPos(Vec3d * arg1, Task * t);
void SCameraLens_Hit(SCameraLens * l, float * arg2);
void SCameraLens_IsOther(SCameraLens * l, char * arg2);
void SCameraLens_ParamsChanged(SCameraLens * l);
void SCameraLens_Run(SCameraLens * l);
void SCameraLens_Track(SCameraLens * l);
void SCameraLens_UpdateSounds(SCameraLens * l);
void SCameraLens_WorldAdd(SCameraLens * l, void ** arg2);
#ifdef __cplusplus
}
#endif

#endif
