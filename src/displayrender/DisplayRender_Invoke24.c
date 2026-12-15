/*
 * Project I.G.I. (2000) - decompiled function 00498930
 *
 * Name      : DisplayRender_Invoke24
 * Module    : displayrender
 * Signature : void DisplayRender_Invoke24(void)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "displayrender.h"

void DisplayRender_Invoke24(void)
{
  int32_t integerValue1;

  integerValue1 = AppContext_IsDebugged();
  if (integerValue1 != 0) {
    DebugBreak();
  }
  Unresolved_004A5AD5(1);
  Error_ResetHandlers();
  App_SetErrorHandlers();
  return;
}
