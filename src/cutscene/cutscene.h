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

void CutScene_Cleanup(int32_t arg1);
void CutScene_Close(void);
void CutScene_CollectKeys(int32_t arg1,int32_t *arg2,int32_t arg3,float *arg4,float arg5);
void CutScene_ControlHandler(int32_t arg1,uint32_t *arg2);
void CutScene_CreateHandler(int32_t arg1);
int32_t CutScene_GetKey(int32_t arg1,int32_t arg2,int32_t arg3);
void CutScene_GetParamTableHandler(uint32_t arg1,uint32_t *arg2);
void CutScene_InputInfoHandler(uint32_t arg1,int32_t arg2);
void CutScene_Interpolate(int32_t arg1,int32_t *arg2,uint32_t arg3,uint32_t arg4, double arg5,char arg6);
void CutScene_Open(void);
void CutScene_ParamChangedHandler(int32_t arg1,char *arg2);
void CutScene_Process(int32_t arg1);
void CutScene_RegisterVarsHandler(int32_t arg1);
void CutScene_SetCamera(uint32_t arg1);
void CutScene_SetFilterParent(uint32_t arg1);
void CutScene_SetTicksPerSecond(uint32_t arg1);
void CutScene_Spline(double arg1,uint32_t arg2,uint32_t arg3,uint32_t arg4, uint32_t arg5,double arg6,double arg7,double arg8,double arg9, double arg10,double arg11);
void CutScene_TaskUpdate(int32_t arg1);
void CutScene_UnregisterVarsHandler(int32_t arg1);
void CutScene_UnwrapAngles(int32_t *arg1,int32_t arg2);
void CutScene_Update(int32_t arg1);

#ifdef __cplusplus
}
#endif

#endif
