/*
 * Project I.G.I. (2000) - decompiled function 00422F30
 *
 * Name      : ModelViewBox_LoadParameters
 * Module    : modelviewbox
 * Signature : void ModelViewBox_LoadParameters(float parameter1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelviewbox.h"

void ModelViewBox_LoadParameters(float parameter1)
{
  int32_t integerValue1;
  uint16_t unsignedValue2;
  int32_t integerValue3;

  integerValue1 = (int32_t)parameter1;
  integerValue3 = MenuManager_GetFade(*(uint32_t *)((int32_t)parameter1 + 0x44));
  parameter1 = (float)(integerValue3 + -8) * 0.125;
  if (parameter1 <= 0.0) {
    parameter1 = 0.0;
  }
  MenuWindow_DrawEnd(integerValue1,0,parameter1,0);
  unsignedValue2 = MenuWindow_GetType();
  integerValue3 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue2 + integerValue3 * 0x180])(integerValue1);
  return;
}
