/*
 * Project I.G.I. (2000) - decompiled function 00410240
 *
 * Name      : DefineHumanPlayerWeaponCategory
 * Module    : script
 * Signature : uint32_t DefineHumanPlayerWeaponCategory(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t DefineHumanPlayerWeaponCategory(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint8_t ** uPtrPtr5;
  uint32_t * uPtr6;
  uint32_t * stackUPtr_1c;
  uint8_t * stackPtrArr_18 [6];

  stackUPtr_1c = &globalData_0056e0a4;
  iVal1 = 0;
  do {
    iVal3 = iVal1 + 1;
    iVal1 = Script_GetArgInt(arg3,iVal1);
    stackUPtr_1c[-1] = iVal1;
    if (0 < iVal1) {
      iVal4 = iVal3;
      uPtr6 = stackUPtr_1c;
      do {
        iVal3 = iVal4 + 1;
        uVal2 = Script_GetArgInt(arg3,iVal4);
        *uPtr6 = uVal2;
        uPtr6 = uPtr6 + 1;
        iVal1 = iVal1 + -1;
        iVal4 = iVal3;
      } while (iVal1 != 0);
    }
    stackUPtr_1c = stackUPtr_1c + 9;
    iVal1 = iVal3;
  } while ((int32_t)stackUPtr_1c < 0x56e1e8);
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
