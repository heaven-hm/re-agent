/*
 * Project I.G.I. (2000) - decompiled function 00405530
 *
 * Name      : Config_GraphicOptionsGetPerfLevelFromFlags
 * Module    : config
 * Signature : uint32_t Config_GraphicOptionsGetPerfLevelFromFlags(uint32_t *arg1, uint32_t arg2, int32_t arg3)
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

uint32_t Config_GraphicOptionsGetPerfLevelFromFlags(uint32_t *arg1, uint32_t arg2, int32_t arg3)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  uint32_t stackU_20;
  uint32_t stackArr_18 [2];
  double stackD_10;
  uint8_t * stackUPtr_8;

  iVal3 = 0x1f;
  uVal1 = Script_GetArgInt(arg3,0);
  iVal5 = 0;
  uPtr8 = &globalData_00537b74;
  do {
    iVal6 = 0x20;
    uVal2 = *uPtr8 ^ uVal1;
    iVal4 = 0;
    do {
      iVal4 = iVal4 + (uVal2 & 1);
      uVal2 = (int32_t)uVal2 >> 1;
      iVal6 = iVal6 + -1;
    } while (iVal6 != 0);
    if (iVal4 < iVal3) {
      arg3 = iVal5;
      iVal3 = iVal4;
    }
    uPtr8 = uPtr8 + 1;
    iVal5 = iVal5 + 1;
  } while ((int32_t)uPtr8 < 0x537b90);
  stackUPtr_8 = &globalData_00567c74;
  stackU_20 = (uint32_t)(int64_t)ROUND((double)arg3);
  stackArr_18[0] = stackU_20;
  stackD_10 = (double)arg3;
  uPtr7 = stackArr_18;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *arg1 = *uPtr7;
    uPtr7 = uPtr7 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
