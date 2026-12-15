/*
 * Project I.G.I. (2000) - decompiled function 004102D0
 *
 * Name      : DefineHumanPlayerAmmoLimit
 * Module    : script
 * Signature : uint32_t DefineHumanPlayerAmmoLimit(uint32_t *arg1, uint32_t arg2, int32_t *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t DefineHumanPlayerAmmoLimit(uint32_t *arg1, uint32_t arg2, int32_t *arg3)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint8_t ** uPtrPtr6;
  uint8_t * stackPtrArr_18 [6];

  iVal4 = 0;
  globalData_0056df98 = 0;
  if (0 < *arg3) {
    do {
      iVal2 = globalData_0056df98;
      iVal1 = globalData_0056df98 * 2;
      iVal5 = iVal4 + 1;
      uVal3 = Script_GetArgInt(arg3,iVal4);
      (&globalData_0056df9c)[iVal1] = uVal3;
      iVal4 = iVal4 + 2;
      uVal3 = Script_GetArgInt(arg3,iVal5);
      (&globalData_0056dfa0)[iVal2 * 2] = uVal3;
      globalData_0056df98 = globalData_0056df98 + 1;
    } while (iVal4 < *arg3);
  }
  stackPtrArr_18[0] = (uint8_t *)0x1;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr6 = stackPtrArr_18;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *arg1 = *uPtrPtr6;
    uPtrPtr6 = uPtrPtr6 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
