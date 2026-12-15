/*
 * Project I.G.I. (2000) - decompiled function 00491890
 *
 * Name      : DisplayRender_Invoke4
 * Module    : displayrender
 * Signature : uint32_t DisplayRender_Invoke4(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "displayrender.h"

uint32_t DisplayRender_Invoke4(uint32_t arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  uint32_t stackArr_11c [71];

  uPtr2 = &globalData_00c28b40;
  uPtr3 = stackArr_11c;
  for (iVal1 = 0x47; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr3 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr3 = uPtr3 + 1;
  }
  if (globalData_005ca02c != '\0') {
    Display_UnsetMode(0);
  }
  App_MessageBox(arg1);
  if (globalData_005ca02c != '\0') {
    Display_SetMode(stackArr_11c);
  }
  return;
}
