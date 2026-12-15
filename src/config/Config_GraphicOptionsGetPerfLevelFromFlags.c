/*
 * Project I.G.I. (2000) - decompiled function 00405530
 *
 * Name      : Config_GraphicOptionsGetPerfLevelFromFlags
 * Module    : config
 * Signature : uint32_t Config_GraphicOptionsGetPerfLevelFromFlags(uint32_t * out, uint32_t data, int32_t args)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_GraphicOptionsGetPerfLevelFromFlags(uint32_t * out, uint32_t data, int32_t args)
{
  uint32_t argInt;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  uint32_t stackUint_20;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  intValue3 = 0x1f;
  argInt = Script_GetArgInt(args,0);
  intValue5 = 0;
  uintPtr8 = &globalData_00537b74;
  do {
    intValue6 = 0x20;
    uintValue2 = *uintPtr8 ^ argInt;
    intValue4 = 0;
    do {
      intValue4 = intValue4 + (uintValue2 & 1);
      uintValue2 = (int32_t)uintValue2 >> 1;
      intValue6 = intValue6 + -1;
    } while (intValue6 != 0);
    if (intValue4 < intValue3) {
      args = intValue5;
      intValue3 = intValue4;
    }
    uintPtr8 = uintPtr8 + 1;
    intValue5 = intValue5 + 1;
  } while ((int32_t)uintPtr8 < 0x537b90);
  stackUintPtr_8 = &globalData_00567c74;
  stackUint_20 = (uint32_t)(int64_t)ROUND((double)args);
  stackBytes_18[0] = stackUint_20;
  stackDouble_10 = (double)args;
  uintPtr7 = stackBytes_18;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *out = *uintPtr7;
    uintPtr7 = uintPtr7 + 1;
    out = out + 1;
  }
  return 0;
}
