/*
 * Project I.G.I. (2000) - decompiled function 00404710
 *
 * Name      : Config_GraphicOptionsGetDevice
 * Module    : config
 * Signature : void Config_GraphicOptionsGetDevice(int32_t *parameter1)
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

void Config_GraphicOptionsGetDevice(int32_t *parameter1)
{
  uint8_t byteValue1;
  int32_t integerValue2;
  uint8_t *bytePointer3;
  int32_t integerValue4;
  uint8_t *bytePointer5;
  int32_t *pointerValue6;
  uint8_t *bytePointer7;
  bool byteValue8;
  int32_t aiStack_18 [2];
  double stackDoubleValue_10;
  uint8_t *stackUnsignedPointer_8;

  integerValue4 = 0;
  if (0 < globalData_00567c90) {
    bytePointer7 = &globalData_00567c98;
    do {
      integerValue2 = Config_GetActiveGraphicOptions();
      bytePointer3 = (uint8_t *)(integerValue2 + 0x13);
      bytePointer5 = bytePointer7;
      do {
        byteValue1 = *bytePointer3;
        byteValue8 = byteValue1 < *bytePointer5;
        if (byteValue1 != *bytePointer5) {
label_0040475d:
          integerValue2 = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
          goto label_00404762;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePointer3[1];
        byteValue8 = byteValue1 < bytePointer5[1];
        if (byteValue1 != bytePointer5[1]) goto label_0040475d;
        bytePointer3 = bytePointer3 + 2;
        bytePointer5 = bytePointer5 + 2;
      } while (byteValue1 != 0);
      integerValue2 = 0;
label_00404762:
      if (integerValue2 == 0) {
        aiStack_18[0] = integerValue4;
        stackDoubleValue_10 = (double)integerValue4;
        stackUnsignedPointer_8 = &globalData_00567c74;
        pointerValue6 = aiStack_18;
        for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
          *parameter1 = *pointerValue6;
          pointerValue6 = pointerValue6 + 1;
          parameter1 = parameter1 + 1;
        }
        return;
      }
      integerValue4 = integerValue4 + 1;
      bytePointer7 = bytePointer7 + 0x404;
    } while (integerValue4 < globalData_00567c90);
  }
  aiStack_18[0] = 0;
  stackDoubleValue_10 = 0.0;
  stackUnsignedPointer_8 = &globalData_00567c74;
  pointerValue6 = aiStack_18;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *parameter1 = *pointerValue6;
    pointerValue6 = pointerValue6 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
