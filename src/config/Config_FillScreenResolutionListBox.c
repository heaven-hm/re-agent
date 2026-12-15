/*
 * Project I.G.I. (2000) - decompiled function 00404450
 *
 * Name      : Config_FillScreenResolutionListBox
 * Module    : config
 * Signature : void Config_FillScreenResolutionListBox(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void Config_FillScreenResolutionListBox(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint8_t **unsignedPointerPointer4;
  uint8_t *stackArrayOfPointers_118 [6];
  uint8_t stackArray_100 [256];

  integerValue1 = Script_GetArgInt(parameter3,0);
  integerValue2 = 0;
  unsignedPointer3 = (uint32_t *)(&globalData_00567d98 + integerValue1 * 0x404);
  if (0 < (int32_t)(&globalData_00568098)[integerValue1 * 0x101]) {
    do {
      Game_DataSymbolLoad(stackArray_100,string_dx_dx_d_005382cc,*unsignedPointer3,unsignedPointer3[1],unsignedPointer3[2]);
      ListBox_AddItem(stackArray_100,(unsignedPointer3[2] << 0xd | *unsignedPointer3) << 0xd | unsignedPointer3[1]);
      unsignedPointer3 = unsignedPointer3 + 3;
      integerValue2 = integerValue2 + 1;
    } while (integerValue2 < (int32_t)(&globalData_00568098)[integerValue1 * 0x101]);
  }
  stackArrayOfPointers_118[0] = (uint8_t *)0x0;
  stackArrayOfPointers_118[2] = (uint8_t *)0x0;
  stackArrayOfPointers_118[3] = (uint8_t *)0x0;
  stackArrayOfPointers_118[4] = &globalData_00567c74;
  unsignedPointerPointer4 = stackArrayOfPointers_118;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointerPointer4;
    unsignedPointerPointer4 = unsignedPointerPointer4 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
