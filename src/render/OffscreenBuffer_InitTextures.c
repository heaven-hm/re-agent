/*
 * Project I.G.I. (2000) - decompiled function 0050BD80
 *
 * Name      : OffscreenBuffer_InitTextures
 * Module    : render
 * Signature : void OffscreenBuffer_InitTextures(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void OffscreenBuffer_InitTextures(void)
{
  rt_native_method_enter(0x0050BD80u, "OffscreenBuffer_InitTextures", 0u);
  uint32_t mode;

  mode = Offscreen_GetMode();
  RenderMode_SetMethod(mode,globalData_00546fa8,(uint32_t)igi_guest_function("OffscreenBuffer_AllocTexture"));
  RenderMode_SetMethod(mode,globalData_00546fac,(uint32_t)igi_guest_function("OffscreenBuffer_DeAllocTexture"));
  RenderMode_SetMethod(mode,globalData_00546fb0,(uint32_t)igi_guest_function("Task_Nothing"));
  RenderMode_SetMethod(mode,globalData_00a84a48,(uint32_t)igi_guest_function("OffscreenBuffer_AllocPalette"));
  RenderMode_SetMethod(mode,globalData_00a84a40,(uint32_t)igi_guest_function("OffscreenBuffer_DeAllocPalette"));
  RenderMode_SetMethod(mode,globalData_00a84a44,(uint32_t)igi_guest_function("Task_Nothing"));
  _globalData_00a7cec8 = 0;
  _globalData_00a7cecc = 0;
  return;

}
