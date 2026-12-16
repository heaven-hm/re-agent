/*
 * Project I.G.I. (2000) - cutscene module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_CUTSCENE_CUTSCENE_H
#define IGI_CUTSCENE_CUTSCENE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t CutScene_Cleanup();
void CutScene_Close(void);
void CutScene_CollectKeys(CutKey * arg1, int * arg2, EditCamera * k, float * arg4, float arg5);
void CutScene_ControlHandler(CutScene * c, int * arg2);
void CutScene_CreateHandler(CutScene * c);
void CutScene_DeleteHandler(CutScene * c);
CutKey * CutScene_GetKey(CutKey * arg1, int arg2, int i);
void CutScene_GetParamTableHandler(void * arg1, void ** arg2);
void CutScene_InputInfoHandler(void * arg1, int * arg2);
uint32_t CutScene_Interpolate();
void CutScene_Open(void);
void CutScene_ParamChangedHandler(CutScene * c, const char * arg2);
void CutScene_RegisterVarsHandler(CutScene * c);
void CutScene_RunHandler(CutScene * c);
void CutScene_SetCamera(void * arg1);
void CutScene_SetFilterParent(void * arg1);
void CutScene_SetTicksPerSecond(int arg1);
uint32_t CutScene_Spline();
void CutScene_UnregisterVarsHandler(CutScene * c);
void CutScene_UnwrapAngles(CutKey * arg1, int arg2);
void CutScene_Update(CutScene * c);
#ifdef __cplusplus
}
#endif

#endif
