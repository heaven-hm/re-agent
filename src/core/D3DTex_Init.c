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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DTex_Init(void)
{
  uint32_t sizeId;

  sizeId = Texture_GetSizeId();
  sizeId = Direct3D_GetRenderMode();
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode();
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode();
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode();
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode();
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode();
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode();
  RenderMode_SetMethod(sizeId);
  sizeId = Texture_GetRefreshId();
  sizeId = Direct3D_GetRenderMode();
  RenderMode_SetMethod(sizeId);
  sizeId = Texture_GetReloadId();
  sizeId = Direct3D_GetRenderMode();
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode();
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode();
  RenderMode_SetMethod(sizeId);
  sizeId = Direct3D_GetRenderMode();
  RenderMode_SetMethod(sizeId);
  sizeId = Texture_GetSetLODId();
  sizeId = Direct3D_GetRenderMode();
  RenderMode_SetMethod(sizeId);
  Pool_Init(&globalData_00a7c128,4,1000,0);
  Direct3D_AddSetModeCallback(D3DTex_EnumFormats);
  return;

}
