/*
 * Project I.G.I. (2000) - cutscene module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_CUTSCENE_CUTSCENE_H
#define IGI_CUTSCENE_CUTSCENE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void CutScene_Cleanup(int32_t parameter1);
void CutScene_Close(void);
void CutScene_CollectKeys(int32_t parameter1,int32_t *parameter2,int32_t parameter3,float *parameter4,float parameter5);
void CutScene_ControlHandler(int32_t parameter1,uint32_t *parameter2);
void CutScene_CreateHandler(int32_t parameter1);
int32_t CutScene_GetKey(int32_t parameter1,int32_t parameter2,int32_t parameter3);
void CutScene_GetParamTableHandler(uint32_t parameter1,uint32_t *parameter2);
void CutScene_InputInfoHandler(uint32_t parameter1,int32_t parameter2);
void CutScene_Interpolate(int32_t parameter1,int32_t *parameter2,uint32_t parameter3,uint32_t parameter4, double parameter5,char parameter6);
void CutScene_Open(void);
void CutScene_ParamChangedHandler(int32_t parameter1,char *parameter2);
void CutScene_Process(int32_t parameter1);
void CutScene_RegisterVarsHandler(int32_t parameter1);
void CutScene_SetCamera(uint32_t parameter1);
void CutScene_SetFilterParent(uint32_t parameter1);
void CutScene_SetTicksPerSecond(uint32_t parameter1);
void CutScene_Spline(double parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,double parameter6,double parameter7,double parameter8,double parameter9, double parameter10,double parameter11);
void CutScene_TaskUpdate(int32_t parameter1);
void CutScene_UnregisterVarsHandler(int32_t parameter1);
void CutScene_UnwrapAngles(int32_t *parameter1,int32_t parameter2);
void CutScene_Update(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
