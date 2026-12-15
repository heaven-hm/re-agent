/*
 * Project I.G.I. (2000) - decompiled function 00405400
 *
 * Name      : Config_DeletePlayerProfile
 * Module    : config
 * Signature : uint32_t Config_DeletePlayerProfile(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t Config_DeletePlayerProfile(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  uint8_t ** uPtrPtr5;
  uint32_t * uPtr6;
  uint8_t * stackPtrArr_18 [6];

  iVal1 = Script_GetArgInt(arg3,0);
  if (globalData_00bc2380 <= iVal1) {
    stackPtrArr_18[0] = (uint8_t *)0x0;
    stackPtrArr_18[2] = (uint8_t *)0x0;
    stackPtrArr_18[3] = (uint8_t *)0x0;
    stackPtrArr_18[4] = &globalData_00567c74;
    uPtrPtr5 = stackPtrArr_18;
    for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
      *arg1 = *uPtrPtr5;
      uPtrPtr5 = uPtrPtr5 + 1;
      arg1 = arg1 + 1;
    }
    return;
  }
  if (iVal1 <= globalData_00bc2384) {
    globalData_00bc2384 = globalData_00bc2384 + -1;
  }
  iVal1 = iVal1 + 1;
  if (iVal1 < globalData_00bc2380) {
    uPtr3 = (uint32_t *)(&globalData_00bc2388 + iVal1 * 0x564);
    do {
      iVal1 = iVal1 + 1;
      uPtr4 = uPtr3;
      uPtr6 = uPtr3 + -0x159;
      for (iVal2 = 0x159; iVal2 != 0; iVal2 = iVal2 + -1) {
        *uPtr6 = *uPtr4;
        uPtr4 = uPtr4 + 1;
        uPtr6 = uPtr6 + 1;
      }
      uPtr3 = uPtr3 + 0x159;
    } while (iVal1 < globalData_00bc2380);
  }
  globalData_00bc2380 = globalData_00bc2380 + -1;
  stackPtrArr_18[0] = (uint8_t *)0x1;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr5 = stackPtrArr_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtrPtr5;
    uPtrPtr5 = uPtrPtr5 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
