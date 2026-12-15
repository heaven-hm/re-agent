/*
 * Project I.G.I. (2000) - decompiled function 00403A00
 *
 * Name      : GOGameLang
 * Module    : misc
 * Signature : uint32_t GOGameLang(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t GOGameLang(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  char * _Str1;
  int32_t iVal1;
  uint32_t uVal2;
  uint8_t ** uPtrPtr3;
  uint8_t ** _Str2;
  uint8_t * stackPtrArr_18 [6];

  _Str2 = &globalPointer_005382c8;
  _Str1 = (char *)AppContext_GetCountry();
  iVal1 = Unresolved_004A5980(_Str1,(char *)_Str2);
  if (iVal1 == 0) {
    *(uint32_t *)(&globalData_00bc1e28 + globalData_00bc2380 * 0x564) = 5;
  }
  else {
    uVal2 = Script_GetArgInt(arg3,0);
    *(uint32_t *)(&globalData_00bc1e28 + globalData_00bc2380 * 0x564) = uVal2;
    if (*(int32_t *)(&globalData_00bc1e28 + globalData_00bc2380 * 0x564) == 5) {
      *(uint32_t *)(&globalData_00bc1e28 + globalData_00bc2380 * 0x564) = 0;
    }
  }
  stackPtrArr_18[0] = (uint8_t *)0x0;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x0;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr3 = stackPtrArr_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtrPtr3;
    uPtrPtr3 = uPtrPtr3 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
