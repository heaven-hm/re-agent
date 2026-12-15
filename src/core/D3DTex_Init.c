/*
 * Project I.G.I. (2000) - decompiled function 0050A6C0
 *
 * Name      : D3DTex_Init
 * Module    : core
 * Signature : void D3DTex_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DTex_Init(void)
{
  uint32_t unsignedValue1;

  unsignedValue1 = Texture_GetSizeId(D3DTex_GetTextureSize);
  unsignedValue1 = Direct3D_GetRenderMode(unsignedValue1);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_00546fa8,D3DTex_AllocTexture);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_00546fac,AnimSpline_InvokeCouldnTGetSurfaceDes);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_00546fb0,D3DTex_DownloadTexture);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_00a84a48,D3DTex_AllocPalette);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_00a84a40,D3DTex_DeAllocPalette);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_00a84a44,AnimSound_LoadParameters);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Texture_GetRefreshId(AIGraph_LoadParameters);
  unsignedValue1 = Direct3D_GetRenderMode(unsignedValue1);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Texture_GetReloadId(AIGraph_LoadParameters);
  unsignedValue1 = Direct3D_GetRenderMode(unsignedValue1);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_00546fbc,D3DTex_GetActiveTMU);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_00546fb8,D3DTex_SetActiveTMU);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_00546fb4,D3DTex_GetTMUs);
  RenderMode_SetMethod(unsignedValue1);
  unsignedValue1 = Texture_GetSetLODId(D3DTex_SetLOD);
  unsignedValue1 = Direct3D_GetRenderMode(unsignedValue1);
  RenderMode_SetMethod(unsignedValue1);
  Pool_Init(&globalData_00a7c128,4,1000,0);
  Direct3D_AddSetModeCallback(D3DTex_EnumFormats);
  return;
}
