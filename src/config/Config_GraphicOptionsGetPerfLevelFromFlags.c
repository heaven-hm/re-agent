/*
 * Project I.G.I. (2000) - decompiled function 00405530
 *
 * Name      : Config_GraphicOptionsGetPerfLevelFromFlags
 * Module    : config
 * Signature : void Config_GraphicOptionsGetPerfLevelFromFlags(uint32_t *parameter1,uint32_t parameter2,int32_t parameter3)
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

void Config_GraphicOptionsGetPerfLevelFromFlags(uint32_t *parameter1,uint32_t parameter2,int32_t parameter3)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  uint32_t stackUnsignedValue_20;
  uint32_t stackArray_18 [2];
  double stackDoubleValue_10;
  uint8_t *stackUnsignedPointer_8;

  integerValue3 = 0x1f;
  unsignedValue1 = Script_GetArgInt(parameter3,0);
  integerValue5 = 0;
  unsignedPointer8 = &globalData_00537b74;
  do {
    integerValue6 = 0x20;
    unsignedValue2 = *unsignedPointer8 ^ unsignedValue1;
    integerValue4 = 0;
    do {
      integerValue4 = integerValue4 + (unsignedValue2 & 1);
      unsignedValue2 = (int32_t)unsignedValue2 >> 1;
      integerValue6 = integerValue6 + -1;
    } while (integerValue6 != 0);
    if (integerValue4 < integerValue3) {
      parameter3 = integerValue5;
      integerValue3 = integerValue4;
    }
    unsignedPointer8 = unsignedPointer8 + 1;
    integerValue5 = integerValue5 + 1;
  } while ((int32_t)unsignedPointer8 < 0x537b90);
  stackUnsignedPointer_8 = &globalData_00567c74;
  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND((double)parameter3);
  stackArray_18[0] = stackUnsignedValue_20;
  stackDoubleValue_10 = (double)parameter3;
  unsignedPointer7 = stackArray_18;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *parameter1 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
