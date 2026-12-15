/*
 * Project I.G.I. (2000) - decompiled function 004231E0
 *
 * Name      : ControlsMenu_ConvertFloatFromOffset
 * Module    : menu
 * Signature : void ControlsMenu_ConvertFloatFromOffset(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_ConvertFloatFromOffset(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t stackUnsignedValue_20;
  uint32_t stackArray_18 [2];
  double stackDoubleValue_10;
  uint8_t *stackUnsignedPointer_8;

  integerValue1 = Script_GetArgInt(parameter3,0);
  integerValue2 = Config_GetActionCount();
  stackDoubleValue_10 = (double)integerValue1 / (double)(integerValue2 + -10);
  stackUnsignedPointer_8 = &globalData_00567c74;
  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(stackDoubleValue_10);
  stackArray_18[0] = stackUnsignedValue_20;
  unsignedPointer3 = stackArray_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
