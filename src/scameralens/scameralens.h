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

void SCameraLens_Blast(SCameraLens * sCameraLens, void * dataPtr);
void SCameraLens_Create(SCameraLens * sCameraLens);
void SCameraLens_Delete(SCameraLens * sCameraLens);
void SCameraLens_Draw(SCameraLens * sCameraLens);
void SCameraLens_DrawOnMap(SCameraLens * sCameraLens, void ** dataPtr);
void SCameraLens_DrawViewCone(SCameraLens * sCameraLens, void * dataPtr);
void * SCameraLens_GetList(void);
void SCameraLens_GetTargetPos(Vec3d * vec3D, Task * task2);
void SCameraLens_Hit(SCameraLens * sCameraLens, float * floatPtr);
void SCameraLens_IsOther(SCameraLens * sCameraLens, char * text);
void SCameraLens_ParamsChanged(SCameraLens * sCameraLens);
void SCameraLens_Run(SCameraLens * sCameraLens);
void SCameraLens_Track(SCameraLens * sCameraLens);
void SCameraLens_UpdateSounds(SCameraLens * sCameraLens);
void SCameraLens_WorldAdd(SCameraLens * sCameraLens, void ** dataPtr);
#ifdef __cplusplus
}
#endif

#endif
