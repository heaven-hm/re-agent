/*
 * Project I.G.I. (2000) - decompiled function 0050A6C0
 *
 * Name      : D3DTex_Init
 * Module    : core
 * Signature : uint32_t D3DTex_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DTex_Init(void)
{
  uint32_t sizeId;

  sizeId = Texture_GetSizeId(D3DTex_GetTextureSize);
  sizeId = Direct3D_GetRenderMode(sizeId);
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode(globalData_00546fa8,D3DTex_AllocTexture);
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode(globalData_00546fac,D3DTex_DeAllocTexture);
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode(globalData_00546fb0,D3DTex_DownloadTexture);
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode(globalData_00a84a48,D3DTex_AllocPalette);
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode(globalData_00a84a40,D3DTex_DeAllocPalette);
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode(globalData_00a84a44,Debug_Log);
  RenderMode_SetMethod(sizeId);
  sizeId = Texture_GetRefreshId(Task_Nothing);
  sizeId = Direct3D_GetRenderMode(sizeId);
  RenderMode_SetMethod(sizeId);
  sizeId = Texture_GetReloadId(Task_Nothing);
  sizeId = Direct3D_GetRenderMode(sizeId);
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode(globalData_00546fbc,D3DTex_GetActiveTMU);
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode(globalData_00546fb8,D3DTex_SetActiveTMU);
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode(globalData_00546fb4,D3DTex_GetTMUs);
  RenderMode_SetMethod(sizeId);
  sizeId = Texture_GetSetLODId(D3DTex_SetLOD);
  sizeId = Direct3D_GetRenderMode(sizeId);
  RenderMode_SetMethod(sizeId);
  Pool_Init(&globalData_00a7c128,4,1000,0);
  Direct3D_AddSetModeCallback(D3DTex_EnumFormats);
  return 0;
}
