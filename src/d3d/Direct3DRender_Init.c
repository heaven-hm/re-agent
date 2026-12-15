/*
 * Project I.G.I. (2000) - decompiled function 0049BB40
 *
 * Name      : Direct3DRender_Init
 * Module    : d3d
 * Signature : void Direct3DRender_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_Init(void)
{
  uint32_t unsignedValue1;
  uint32_t *unsignedPointer2;

  unsignedValue1 = Mesh3D_GetDrawRigidMethod(DisplayRender_Processmodelsnotconvert);
  unsignedValue1 = Direct3D_GetRenderMode(unsignedValue1);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Mesh3D_GetDrawBoneMethod(Mesh_SkinBones);
  unsignedValue1 = Direct3D_GetRenderMode(unsignedValue1);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Mesh3D_GetDrawSplineMethod(Direct3DRender_DrawSplineMesh);
  unsignedValue1 = Direct3D_GetRenderMode(unsignedValue1);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_00b817a0,Direct3DRender_CopyUV);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_00b8170c,Direct3DRender_CopyUV);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Mesh3D_GetExcludeMethod(Direct3DRender_ExcludeObject);
  unsignedValue1 = Direct3D_GetRenderMode(unsignedValue1);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Model_GetLoadMethod(Direct3DRender_LoadModel);
  unsignedValue1 = Direct3D_GetRenderMode(unsignedValue1);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Model_GetUnloadMethod(DisplayRender_ProcessMeshformatnotsup);
  unsignedValue1 = Direct3D_GetRenderMode(unsignedValue1);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Model_GetInitMethod(Direct3DRender_InitModels);
  unsignedValue1 = Direct3D_GetRenderMode(unsignedValue1);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Model_GetDeinitMethod(DisplayRender_InvokeSkinBones);
  unsignedValue1 = Direct3D_GetRenderMode(unsignedValue1);
  RenderMode_SetMethod(unsignedValue1);
  unsignedPointer2 = &globalData_00721560;
  do {
    unsignedPointer2[1] = 0;
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 0x3ea;
  } while ((int32_t)unsignedPointer2 < 0x724458);
  globalData_0072350c = 0;
  globalData_007205b0 = PtrList_Add(globalData_00bcade8,Direct3DRender_SetTextureStages);
  globalData_007ac09c = PtrList_Add(globalData_00bcad7c,Direct3DRender_AlphaBlendOff);
  globalData_007234b8 = PtrList_Add(globalData_00bcadac,Direct3DRender_SetLitState);
  globalData_00723504 = PtrList_Add(globalData_00bcade8,Direct3DRender_SetLightmapStages);
  globalData_007addd4 = PtrList_Add(globalData_00bcadac,Direct3DRender_SetUnlitState);
  globalData_007205b8 = PtrList_Add(globalData_00bcad7c,Direct3DRender_AlphaBlendOff);
  globalData_007205bc = PtrList_Add(globalData_00bcadac,Direct3DRender_SetLitAlphaState);
  globalData_00723508 = PtrList_Add(globalData_00bcadac,Direct3DRender_SetUnlitAlphaState);
  Direct3D_AddRestoreCallback(Direct3DRender_RestoreVertexBuffers);
  unsignedValue1 = QCube_GetNearClipEvent(Direct3DRender_SplineNearZ);
  unsignedValue1 = SplineObjSegment_GetType(unsignedValue1);
  QTask_RemoveEventCallback(unsignedValue1);
  return;
}
