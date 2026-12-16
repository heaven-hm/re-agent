/*
 * Project I.G.I. (2000) - d3d module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_D3D_D3D_H
#define IGI_D3D_D3D_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

char * DInput_GetErrorString();
void Direct3DRender_AlphaBlendOff(void);
uint32_t Direct3DRender_ClipTriangleDepth();
void Direct3DRender_CopyUV(int * uv);
void Direct3DRender_DeinitModels(void);
void Direct3DRender_DrawBoneMesh(MeshDrawArg * arg1);
void Direct3DRender_DrawRigidMesh(ModelObj ** arg1);
void Direct3DRender_DrawSortedFaceGroup_Lightmap(SortedPrim * p);
void Direct3DRender_DrawSortedFaceGroup_Rigid(SortedPrim * p);
void Direct3DRender_DrawSortedFaceGroup_Spline(SplinePrim * p);
void Direct3DRender_DrawSplineMesh(ModelObj ** arg1);
void Direct3DRender_ExcludeObject(ExcludeArg * arg1);
int32_t Direct3DRender_FillSplineVB();
void Direct3DRender_Init(void);
void Direct3DRender_InitModels(void);
void Direct3DRender_LoadModel(MeshLoadArg * arg1);
void Direct3DRender_RestoreVertexBuffers(void);
void Direct3DRender_SetLightmapStages(void);
void Direct3DRender_SetLitAlphaState(void);
void Direct3DRender_SetLitState(void);
void Direct3DRender_SetObjectFog(ModelObj * o, MeshHeader * h);
void Direct3DRender_SetTextureStages(void);
void Direct3DRender_SetUnlitAlphaState(void);
void Direct3DRender_SetUnlitState(void);
void Direct3DRender_Shutdown(void);
void Direct3DRender_SplineNearZ(ModelObj * o, NearZQuery * q);
void Direct3DRender_UnloadModel(MeshLoadArg * arg1);
uint32_t Direct3DRender_UploadLightmapMesh();
uint32_t Direct3D_AddCallback();
uint32_t Direct3D_AddRestoreCallback();
uint32_t Direct3D_AddSetModeCallback();
uint32_t Direct3D_AddUnsetModeCallback();
void Direct3D_Blit(BlitArgs * a);
void Direct3D_ClipWindow(ClipRect * r);
void Direct3D_ClippingOff(void);
int32_t * Direct3D_CreateDevice();
void Direct3D_CreateVertexBuffers(void);
int Direct3D_DisplayOpen(void);
uint32_t Direct3D_EnumModeCB();
bool Direct3D_FindDeviceCB();
uint32_t Direct3D_FindZBufferCB();
void Direct3D_FreeVertexBuffers(void);
void Direct3D_GetGFXCaps(char * arg1);
int Direct3D_GetRenderMode(void);
void Direct3D_Init(void);
uint32_t Direct3D_ListDeviceCB();
void Direct3D_MakeMatrix(D3DMATRIX * arg1, const float * rot, const float * pos);
uint32_t Direct3D_RemoveCallback();
uint32_t Direct3D_RemoveRestoreCallback();
void Direct3D_ResetLists(void);
void Direct3D_RestoreVertexBuffers(void);
void Direct3D_SetActiveTransContext(TransContext ** arg1);
void Direct3D_SetMode(DisplayMode * arg1);
void Direct3D_SetNearClippingPlane(float * arg1);
void Direct3D_Shutdown(void);
void Direct3D_SwapBuffers(void);
void Direct3D_UnsetMode(void);
uint32_t Direct3D_WinProcCB();
uint32_t Direct3D_ZBufferCapsCB();
void DirectX_GetVersion(DWORD * arg1, DWORD * arg2);
#ifdef __cplusplus
}
#endif

#endif
