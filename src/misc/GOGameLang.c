/*
 * Project I.G.I. (2000) - decompiled function 00403A00
 *
 * Name      : GOGameLang
 * Module    : misc
 * Signature : void GOGameLang(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void GOGameLang(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  char *_Str1;
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint8_t **unsignedPointerPointer3;
  uint8_t **_Str2;
  uint8_t *stackArrayOfPointers_18 [6];

  _Str2 = &globalPointer_005382c8;
  _Str1 = (char *)AppContext_GetCountry();
  integerValue1 = Unresolved_004A5980(_Str1,(char *)_Str2);
  if (integerValue1 == 0) {
    *(uint32_t *)(&globalData_00bc1e28 + globalData_00bc2380 * 0x564) = 5;
  }
  else {
    unsignedValue2 = Script_GetArgInt(parameter3,0);
    *(uint32_t *)(&globalData_00bc1e28 + globalData_00bc2380 * 0x564) = unsignedValue2;
    if (*(int32_t *)(&globalData_00bc1e28 + globalData_00bc2380 * 0x564) == 5) {
      *(uint32_t *)(&globalData_00bc1e28 + globalData_00bc2380 * 0x564) = 0;
    }
  }
  stackArrayOfPointers_18[0] = (uint8_t *)0x0;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x0;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer3 = stackArrayOfPointers_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointerPointer3;
    unsignedPointerPointer3 = unsignedPointerPointer3 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
