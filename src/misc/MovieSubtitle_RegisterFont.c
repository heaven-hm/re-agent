/*
 * Project I.G.I. (2000) - decompiled function 004151E0
 *
 * Name      : MovieSubtitle_RegisterFont
 * Module    : misc
 * Signature : void MovieSubtitle_RegisterFont(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void MovieSubtitle_RegisterFont(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint8_t **unsignedPointerPointer3;
  uint8_t *stackArrayOfPointers_418 [6];
  uint8_t stackArray_400 [1024];

  unsignedValue1 = Script_GetArgInt(parameter3,0);
  Script_GetArgString(parameter3,1,stackArray_400,0x400);
  Movie_SetFont(parameter2,unsignedValue1,stackArray_400);
  stackArrayOfPointers_418[0] = (uint8_t *)0x2;
  stackArrayOfPointers_418[2] = (uint8_t *)0x0;
  stackArrayOfPointers_418[3] = (uint8_t *)0x40000000;
  stackArrayOfPointers_418[4] = &globalData_00567c74;
  unsignedPointerPointer3 = stackArrayOfPointers_418;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointerPointer3;
    unsignedPointerPointer3 = unsignedPointerPointer3 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
