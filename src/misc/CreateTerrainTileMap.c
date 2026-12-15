/*
 * Project I.G.I. (2000) - decompiled function 004C6760
 *
 * Name      : CreateTerrainTileMap
 * Module    : misc
 * Signature : void CreateTerrainTileMap(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void CreateTerrainTileMap(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint8_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint8_t **unsignedPointerPointer5;
  uint8_t *stackArrayOfPointers_18 [6];

  integerValue3 = Script_GetArgInt(parameter3,0);
  integerValue4 = 0;
  do {
    integerValue1 = integerValue4 + 1;
    unsignedValue2 = Script_GetArgInt(parameter3,integerValue1);
    (&globalData_00c30080)[integerValue4 + integerValue3 * 0x40] = unsignedValue2;
    integerValue4 = integerValue1;
  } while (integerValue1 < 0x40);
  stackArrayOfPointers_18[0] = (uint8_t *)0x0;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x0;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer5 = stackArrayOfPointers_18;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *parameter1 = *unsignedPointerPointer5;
    unsignedPointerPointer5 = unsignedPointerPointer5 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
