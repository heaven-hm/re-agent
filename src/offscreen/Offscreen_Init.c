/*
 * Project I.G.I. (2000) - decompiled function 00498080
 *
 * Name      : Offscreen_Init
 * Module    : offscreen
 * Signature : void Offscreen_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "offscreen.h"

void Offscreen_Init(void)
{
  uint32_t unsignedValue1;

  globalData_006e5bb8 = Sys_RendermodeFailedToCr(string_OffscreenBuffer_00543b00);
  unsignedValue1 = Display_GetOpenMethod(Offscreen_Open);
  RenderMode_SetMethod(globalData_006e5bb8,unsignedValue1);
  unsignedValue1 = Display_GetCloseMethod(AIGraph_LoadParameters);
  RenderMode_SetMethod(globalData_006e5bb8,unsignedValue1);
  unsignedValue1 = Display_GetClearMethod(Offscreen_Clear);
  RenderMode_SetMethod(globalData_006e5bb8,unsignedValue1);
  unsignedValue1 = Display_GetSwapBuffersMethod(AIGraph_LoadParameters);
  RenderMode_SetMethod(globalData_006e5bb8,unsignedValue1);
  unsignedValue1 = Display_GetBlitPrim(Offscreen_Blit);
  RenderMode_SetMethod(globalData_006e5bb8,unsignedValue1);
  unsignedValue1 = Display_GetClipWindowPrim(Offscreen_ClipWindow);
  RenderMode_SetMethod(globalData_006e5bb8,unsignedValue1);
  globalData_006e5bbc = 1;
  return;
}
