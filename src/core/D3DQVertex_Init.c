/*
 * Project I.G.I. (2000) - decompiled function 0050DC30
 *
 * Name      : D3DQVertex_Init
 * Module    : core
 * Signature : void D3DQVertex_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_Init(void)
{
  uint32_t renderMode;

  renderMode = Direct3D_GetRenderMode();
  RenderMode_SetMethod(renderMode);
  renderMode = Direct3D_GetRenderMode();
  RenderMode_SetMethod(renderMode);
  globalData_00a7da00 = 0xffffffff;
  globalData_00a7da04 = 0;
  globalData_00a7ced8 = PtrList_Add(((PtrList *)igi_ptr((uintptr_t)((globalData_00bcade8)))), ((void *)igi_ptr((uintptr_t)((D3DQVertex_SetTextureStates)))));
  globalData_00a7d9f8 = PtrList_Add(((PtrList *)igi_ptr((uintptr_t)((globalData_00bcad7c)))), ((void *)igi_ptr((uintptr_t)((D3DQVertex_SetBlendStates)))));
  globalData_00a7d9f4 = PtrList_Add(((PtrList *)igi_ptr((uintptr_t)((globalData_00bcadac)))), ((void *)igi_ptr((uintptr_t)((D3DQVertex_SetRenderStates)))));
  return;

}
