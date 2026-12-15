/*
 * Project I.G.I. (2000) - decompiled function 00491890
 *
 * Name      : DisplayRender_Invoke4
 * Module    : displayrender
 * Signature : void DisplayRender_Invoke4(uint32_t parameter1)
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

void DisplayRender_Invoke4(uint32_t parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  uint32_t stackArray_11c [71];

  unsignedPointer2 = &globalData_00c28b40;
  unsignedPointer3 = stackArray_11c;
  for (integerValue1 = 0x47; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer3 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  if (globalData_005ca02c != '\0') {
    Display_UnsetMode(0);
  }
  App_MessageBox(parameter1);
  if (globalData_005ca02c != '\0') {
    Display_SetMode(stackArray_11c);
  }
  return;
}
