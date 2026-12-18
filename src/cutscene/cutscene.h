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
void CutScene_CollectKeys(CutKey * cutKey, int * intPtr, EditCamera * editCamera, float * floatPtr, float floatValue);
void CutScene_ControlHandler(CutScene * cutScene, int * intPtr);
void CutScene_CreateHandler(CutScene * cutScene);
void CutScene_DeleteHandler(CutScene * cutScene);
CutKey * CutScene_GetKey(CutKey * cutKey, int intValue, int intValue2);
void CutScene_GetParamTableHandler(void * dataPtr, void ** dataPtr2);
void CutScene_InputInfoHandler(void * dataPtr, int * intPtr);
uint32_t CutScene_Interpolate();
void CutScene_Open(void);
void CutScene_ParamChangedHandler(CutScene * cutScene, const char * text);
void CutScene_RegisterVarsHandler(CutScene * cutScene);
void CutScene_RunHandler(CutScene * cutScene);
void CutScene_SetCamera(void * dataPtr);
void CutScene_SetFilterParent(void * dataPtr);
void CutScene_SetTicksPerSecond(int intValue);
uint32_t CutScene_Spline();
void CutScene_UnregisterVarsHandler(CutScene * cutScene);
void CutScene_UnwrapAngles(CutKey * cutKey, int intValue);
void CutScene_Update(CutScene * cutScene);
#ifdef __cplusplus
}
#endif

#endif
