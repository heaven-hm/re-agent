/*
 * Project I.G.I. (2000) - scamera module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_SCAMERA_SCAMERA_H
#define IGI_SCAMERA_SCAMERA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void SCamera_AddSymbols(SCamera * sCamera);
void SCamera_Close(void);
void SCamera_Create(SCamera * sCamera);
void SCamera_Delete(SCamera * sCamera);
void SCamera_GetDetectInfo(SCamera * sCamera, char * text);
int SCamera_GetDetectMask(void);
void SCamera_GetParams(Task * task2, void ** dataPtr);
void SCamera_Open(void);
void SCamera_ParamsChanged(SCamera * sCamera, char * text);
void SCamera_RemoveSymbols(SCamera * sCamera);
void SCamera_Run(SCamera * sCamera);
void SCamera_WorldAdd(SCamera * sCamera, void ** dataPtr);
void SCamera_WorldRemove(RigidDynCubeObj * rigidDynCubeObj, void ** dataPtr);
#ifdef __cplusplus
}
#endif

#endif
