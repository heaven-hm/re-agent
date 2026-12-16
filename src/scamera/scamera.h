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

void SCamera_AddSymbols(SCamera * c);
void SCamera_Close(void);
void SCamera_Create(SCamera * c);
void SCamera_Delete(SCamera * c);
void SCamera_GetDetectInfo(SCamera * c, char * arg2);
int SCamera_GetDetectMask(void);
void SCamera_GetParams(Task * t, void ** arg2);
void SCamera_Open(void);
void SCamera_ParamsChanged(SCamera * c, char * arg2);
void SCamera_RemoveSymbols(SCamera * c);
void SCamera_Run(SCamera * c);
void SCamera_WorldAdd(SCamera * c, void ** arg2);
void SCamera_WorldRemove(RigidDynCubeObj * o, void ** arg2);
#ifdef __cplusplus
}
#endif

#endif
