/*
 * Project I.G.I. (2000) - decompiled function 00404710
 *
 * Name      : Config_GraphicOptionsGetDevice
 * Module    : config
 * Signature : ScriptValue * Config_GraphicOptionsGetDevice(ScriptValue * scriptValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

ScriptValue * Config_GraphicOptionsGetDevice(ScriptValue * scriptValue)
{
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint8_t byteValue1;
  int32_t graphicOptions;
  uint8_t * bytePtr3;
  int32_t intValue4;
  uint8_t * bytePtr5;
  int32_t * ptrVal6;
  uint8_t * bytePtr7;
  bool byteValue8;
  int32_t aiStack_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  intValue4 = 0;
  if (0 < globalData_00567c90) {
    bytePtr7 = &globalData_00567c98;
    do {
      graphicOptions = Config_GetGraphicOptions();
      bytePtr3 = (uint8_t *)(graphicOptions + 0x13);
      bytePtr5 = bytePtr7;
      do {
        byteValue1 = *bytePtr3;
        byteValue8 = byteValue1 < *bytePtr5;
        if (byteValue1 != *bytePtr5) {
label_0040475d:
          graphicOptions = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
          goto label_00404762;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePtr3[1];
        byteValue8 = byteValue1 < bytePtr5[1];
        if (byteValue1 != bytePtr5[1]) goto label_0040475d;
        bytePtr3 = bytePtr3 + 2;
        bytePtr5 = bytePtr5 + 2;
      } while (byteValue1 != 0);
      graphicOptions = 0;
label_00404762:
      if (graphicOptions == 0) {
        aiStack_18[0] = intValue4;
        stackDouble_10 = (double)intValue4;
        stackUintPtr_8 = &globalData_00567c74;
        ptrVal6 = aiStack_18;
        for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
          *out = *ptrVal6;
          ptrVal6 = ptrVal6 + 1;
          out = out + 1;
        }
        return (ScriptValue *)igi_guest_ptr((uint32_t)(0));
      }
      intValue4 = intValue4 + 1;
      bytePtr7 = bytePtr7 + 0x404;
    } while (intValue4 < globalData_00567c90);
  }
  aiStack_18[0] = 0;
  stackDouble_10 = 0.0;
  stackUintPtr_8 = &globalData_00567c74;
  ptrVal6 = aiStack_18;
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *out = *ptrVal6;
    ptrVal6 = ptrVal6 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
