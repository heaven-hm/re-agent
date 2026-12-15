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
uint32_t Direct3DRender_AlphaBlendOff();
uint32_t Direct3DRender_ClipTriangleDepth();
uint32_t Direct3DRender_CopyUV();
uint32_t Direct3DRender_DeinitModels();
uint32_t Direct3DRender_DrawBoneMesh();
uint32_t Direct3DRender_DrawRigidMesh();
uint32_t Direct3DRender_DrawSortedFaceGroup_Lightmap();
uint32_t Direct3DRender_DrawSortedFaceGroup_Rigid();
uint32_t Direct3DRender_DrawSortedFaceGroup_Spline();
uint32_t Direct3DRender_DrawSplineMesh();
uint32_t Direct3DRender_ExcludeObject();
int32_t Direct3DRender_FillSplineVB();
uint32_t Direct3DRender_Init();
uint32_t Direct3DRender_InitModels();
uint32_t Direct3DRender_LoadModel();
uint32_t Direct3DRender_RestoreVertexBuffers();
uint32_t Direct3DRender_SetLightmapStages();
uint32_t Direct3DRender_SetLitAlphaState();
uint32_t Direct3DRender_SetLitState();
uint32_t Direct3DRender_SetObjectFog();
uint32_t Direct3DRender_SetTextureStages();
uint32_t Direct3DRender_SetUnlitAlphaState();
uint32_t Direct3DRender_SetUnlitState();
uint32_t Direct3DRender_Shutdown();
uint32_t Direct3DRender_SplineNearZ();
uint32_t Direct3DRender_UnloadModel();
uint32_t Direct3DRender_UploadLightmapMesh();
uint32_t Direct3D_AddCallback();
uint32_t Direct3D_AddRestoreCallback();
uint32_t Direct3D_AddSetModeCallback();
uint32_t Direct3D_AddUnsetModeCallback();
uint32_t Direct3D_Blit();
uint32_t Direct3D_ClipWindow();
uint32_t Direct3D_ClippingOff();
int32_t * Direct3D_CreateDevice();
uint32_t Direct3D_CreateVertexBuffers();
uint32_t Direct3D_DisplayOpen();
uint32_t Direct3D_EnumModeCB();
bool Direct3D_FindDeviceCB();
uint32_t Direct3D_FindZBufferCB();
uint32_t Direct3D_FreeVertexBuffers();
uint32_t Direct3D_GetGFXCaps();
uint32_t Direct3D_GetRenderMode();
uint32_t Direct3D_Init();
uint32_t Direct3D_ListDeviceCB();
uint32_t Direct3D_MakeMatrix();
uint32_t Direct3D_RemoveCallback();
uint32_t Direct3D_RemoveRestoreCallback();
uint32_t Direct3D_ResetLists();
uint32_t Direct3D_RestoreVertexBuffers();
uint32_t Direct3D_SetActiveTransContext();
uint32_t Direct3D_SetMode();
uint32_t Direct3D_SetNearClippingPlane();
uint32_t Direct3D_Shutdown();
uint32_t Direct3D_SwapBuffers();
uint32_t Direct3D_UnsetMode();
uint32_t Direct3D_WinProcCB();
uint32_t Direct3D_ZBufferCapsCB();
uint32_t DirectX_GetVersion();

#ifdef __cplusplus
}
#endif

#endif
