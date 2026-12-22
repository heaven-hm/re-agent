/*
 * Project I.G.I. (2000) - decompiled function 00491930
 *
 * Name      : Display_Close
 * Module    : display
 * Signature : void Display_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_Close(void)
{
  uint32_t closeMethod;
  uint32_t localVar_4;

  if (globalData_005ca02d != '\0') {
    Display_UnsetMode((DisplayMode *)(uintptr_t)(0));
  }
  closeMethod = Display_GetCloseMethod();
  localVar_4 = 0;
  RenderMode_ForEach(Display_CallMethodCB,&closeMethod);
  Direct3D_Shutdown();
  Offscreen_Shutdown();
  globalData_005ca02c = 0;
  return;

}
