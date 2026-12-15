/*
 * Project I.G.I. (2000) - d3d module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_D3D_D3D_H
#define IGI_D3D_D3D_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

char * DInput_GetErrorString(int32_t parameter1);
void Direct3DRender_AlphaBlendOff(void);
void Direct3DRender_CopyUV(int32_t parameter1);
void Direct3DRender_DeinitModels(void);
void Direct3DRender_DrawSortedFaceGroup_Lightmap(double *parameter1);
void Direct3DRender_DrawSortedFaceGroup_Rigid(double *parameter1);
void Direct3DRender_DrawSortedFaceGroup_Spline(double *parameter1);
void Direct3DRender_DrawSplineMesh(int32_t *parameter1);
void Direct3DRender_ExcludeObject(uint32_t *parameter1);
int32_t Direct3DRender_FillSplineVB(int32_t parameter1);
void Direct3DRender_Init(void);
void Direct3DRender_InitModels(void);
void Direct3DRender_LoadModel(int32_t *parameter1);
void Direct3DRender_RestoreVertexBuffers(void);
void Direct3DRender_SetLightmapStages(void);
void Direct3DRender_SetLitAlphaState(void);
void Direct3DRender_SetLitState(void);
void Direct3DRender_SetObjectFog(int32_t parameter1,int32_t parameter2);
void Direct3DRender_SetTextureStages(void);
void Direct3DRender_SetUnlitAlphaState(void);
void Direct3DRender_SetUnlitState(void);
void Direct3DRender_Shutdown(void);
void Direct3DRender_SplineNearZ(int32_t parameter1,int32_t parameter2);
void Direct3DRender_UnloadModel(int32_t *parameter1);
void Direct3DRender_UploadLightmapMesh(int32_t parameter1);
void Direct3D_AddCallback(uint32_t parameter1,uint32_t *parameter2);
void Direct3D_AddRestoreCallback(uint32_t parameter1);
void Direct3D_AddSetModeCallback(uint32_t parameter1);
void Direct3D_AddUnsetModeCallback(uint32_t parameter1);
void Direct3D_Blit(int32_t parameter1);
void Direct3D_ClippingOff(void);
uint32_t Direct3D_DisplayOpen(void);
uint32_t Direct3D_EnumModeCB(int32_t parameter1,char *parameter2);
bool Direct3D_FindDeviceCB (uint32_t parameter1,uint32_t parameter2,uint32_t *parameter3,uint32_t *parameter4);
uint32_t Direct3D_FindZBufferCB(uint32_t *parameter1,uint32_t *parameter2);
void Direct3D_FreeVertexBuffers(void);
uint32_t Direct3D_GetRenderMode(void);
void Direct3D_Init(void);
uint32_t Direct3D_ListDeviceCB(char *parameter1,uint32_t parameter2,uint32_t *parameter3,int32_t *parameter4);
void Direct3D_MakeMatrix(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3);
uint32_t Direct3D_RemoveCallback(int32_t parameter1,uint32_t *parameter2);
void Direct3D_RemoveRestoreCallback(uint32_t parameter1);
void Direct3D_ResetLists(void);
void Direct3D_RestoreVertexBuffers(void);
void Direct3D_SetMode(uint32_t *parameter1);
void Direct3D_SetNearClippingPlane(float *parameter1);
void Direct3D_Shutdown(void);
uint32_t Direct3D_WinProcCB(HWND parameter1,int32_t parameter2,uint32_t parameter3,int32_t parameter4);
uint32_t Direct3D_ZBufferCapsCB(int32_t parameter1,uint32_t parameter2);
void DirectX_GetVersion(uint32_t *parameter1,uint32_t *parameter2);

#ifdef __cplusplus
}
#endif

#endif
