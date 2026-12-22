/*
 * Project I.G.I. (2000) - decompiled function 00498080
 *
 * Name      : Offscreen_Init
 * Module    : offscreen
 * Signature : void Offscreen_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "offscreen.h"

void Offscreen_Init(void)
{
  uint32_t openMethod;

  globalData_006e5bb8 = RenderMode_Create(((const char *)igi_ptr((uintptr_t)((string_OffscreenBuffer_00543b00)))));
  openMethod = Display_GetOpenMethod();
  RenderMode_SetMethod(globalData_006e5bb8,openMethod);
  openMethod = Display_GetCloseMethod();
  RenderMode_SetMethod(globalData_006e5bb8,openMethod);
  openMethod = Display_GetClearMethod();
  RenderMode_SetMethod(globalData_006e5bb8,openMethod);
  openMethod = Display_GetSwapBuffersMethod();
  RenderMode_SetMethod(globalData_006e5bb8,openMethod);
  openMethod = Display_GetBlitPrim();
  RenderMode_SetMethod(globalData_006e5bb8,openMethod);
  openMethod = Display_GetClipWindowPrim();
  RenderMode_SetMethod(globalData_006e5bb8,openMethod);
  globalData_006e5bbc = 1;
  return;

}
