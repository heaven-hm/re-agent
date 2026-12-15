/*
 * Project I.G.I. (2000) - decompiled function 004045B0
 *
 * Name      : Config_GraphicOptionsGetResolution
 * Module    : config
 * Signature : void Config_GraphicOptionsGetResolution(uint32_t *parameter1,uint32_t parameter2,int32_t parameter3)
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

void Config_GraphicOptionsGetResolution(uint32_t *parameter1,uint32_t parameter2,int32_t parameter3)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  uint32_t *unsignedPointer11;
  uint32_t *unsignedPointer12;
  int32_t integerValue13;
  uint32_t stackArray_18 [2];
  double stackDoubleValue_10;
  uint8_t *stackUnsignedPointer_8;

  integerValue1 = Script_GetArg(parameter3,0);
  pointerValue2 = (int32_t *)Config_GetActiveGraphicOptions();
  integerValue7 = *pointerValue2;
  integerValue3 = Config_GetActiveGraphicOptions();
  integerValue3 = *(int32_t *)(integerValue3 + 4);
  integerValue4 = Config_GetActiveGraphicOptions();
  unsignedPointer11 = (uint32_t *)0x0;
  integerValue13 = 0x7fffffff;
  unsignedPointer12 = (uint32_t *)(&globalData_00567d98 + integerValue1 * 0x404);
  parameter3 = (&globalData_00568098)[integerValue1 * 0x101];
  if (0 < parameter3) {
    do {
      unsignedValue5 = unsignedPointer12[1] - integerValue3;
      unsignedValue8 = (int32_t)unsignedValue5 >> 0x1f;
      unsignedValue9 = (int32_t)(*unsignedPointer12 - integerValue7) >> 0x1f;
      unsignedValue6 = unsignedPointer12[2] - *(int32_t *)(integerValue4 + 8);
      unsignedValue10 = (int32_t)unsignedValue6 >> 0x1f;
      integerValue1 = ((unsignedValue5 ^ unsignedValue8) - unsignedValue8) * ((*unsignedPointer12 - integerValue7 ^ unsignedValue9) - unsignedValue9) +
              ((unsignedValue6 ^ unsignedValue10) - unsignedValue10) * 0x1000000;
      if (integerValue1 < integerValue13) {
        unsignedPointer11 = unsignedPointer12;
        integerValue13 = integerValue1;
      }
      unsignedPointer12 = unsignedPointer12 + 3;
      parameter3 = parameter3 + -1;
    } while (parameter3 != 0);
  }
  stackUnsignedPointer_8 = &globalData_00567c74;
  stackArray_18[0] = (unsignedPointer11[2] << 0xd | *unsignedPointer11) << 0xd | unsignedPointer11[1];
  stackDoubleValue_10 = (double)(int32_t)stackArray_18[0];
  unsignedPointer12 = stackArray_18;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *parameter1 = *unsignedPointer12;
    unsignedPointer12 = unsignedPointer12 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
