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
uint32_t CutScene_Close();
uint32_t CutScene_CollectKeys();
uint32_t CutScene_ControlHandler();
uint32_t CutScene_CreateHandler();
uint32_t CutScene_DeleteHandler();
int32_t CutScene_GetKey();
uint32_t CutScene_GetParamTableHandler();
uint32_t CutScene_InputInfoHandler();
uint32_t CutScene_Interpolate();
uint32_t CutScene_Open();
uint32_t CutScene_ParamChangedHandler();
uint32_t CutScene_RegisterVarsHandler();
uint32_t CutScene_RunHandler();
uint32_t CutScene_SetCamera();
uint32_t CutScene_SetFilterParent();
uint32_t CutScene_SetTicksPerSecond();
uint32_t CutScene_Spline();
uint32_t CutScene_UnregisterVarsHandler();
uint32_t CutScene_UnwrapAngles();
uint32_t CutScene_Update();

#ifdef __cplusplus
}
#endif

#endif
