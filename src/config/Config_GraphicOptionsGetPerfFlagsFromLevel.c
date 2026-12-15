/*
 * Project I.G.I. (2000) - decompiled function 004055C0
 *
 * Name      : Config_GraphicOptionsGetPerfFlagsFromLevel
 * Module    : config
 * Signature : void Config_GraphicOptionsGetPerfFlagsFromLevel (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_GraphicOptionsGetPerfFlagsFromLevel (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t stackArray_18 [2];
  double stackDoubleValue_10;
  uint8_t *stackUnsignedPointer_8;

  integerValue1 = Script_GetArgInt(parameter3,0);
  stackArray_18[0] = (&globalData_00537b74)[integerValue1];
  integerValue1 = Script_GetArgInt(parameter3,0);
  stackDoubleValue_10 = (double)(int32_t)(&globalData_00537b74)[integerValue1];
  stackUnsignedPointer_8 = &globalData_00567c74;
  unsignedPointer2 = stackArray_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
