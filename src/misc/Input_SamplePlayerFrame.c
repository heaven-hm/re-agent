/*
 * Project I.G.I. (2000) - decompiled function 0045E060
 *
 * Name      : Input_SamplePlayerFrame
 * Module    : misc
 * Signature : void Input_SamplePlayerFrame(float *parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Input_SamplePlayerFrame(float *parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  float *floatPointer5;

  integerValue3 = Config_GetActivePlayerProfileRecord();
  floatPointer5 = parameter1;
  for (integerValue4 = 0x28; unsignedValue2 = globalData_00bc210c, integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *floatPointer5 = 0.0;
    floatPointer5 = floatPointer5 + 1;
  }
  *parameter1 = globalData_00bc20f4;
  parameter1[1] = globalData_00bc20f8;
  parameter1[2] = (float)(unsignedValue2 & 1);
  parameter1[3] = (float)(unsignedValue2 & 2);
  parameter1[4] = (float)(unsignedValue2 & 4);
  parameter1[5] = (float)(unsignedValue2 & 8);
  if (*(int32_t *)(integerValue3 + 0x538) != 0) {
    parameter1[1] = -parameter1[1];
  }
  floatValue1 = *(float *)(integerValue3 + 0x53c);
  if (0.05 <= floatValue1) {
    if (1.0 < floatValue1) {
      floatValue1 = 1.0;
    }
  }
  else {
    floatValue1 = 0.05;
  }
  *parameter1 = floatValue1 * *parameter1;
  parameter1[1] = floatValue1 * parameter1[1];
  parameter1[6] = (float)(unsignedValue2 & 0x100);
  parameter1[7] = (float)(unsignedValue2 & 0x4000);
  parameter1[8] = (float)(unsignedValue2 & 0x200);
  parameter1[9] = (float)(unsignedValue2 & 0x400);
  parameter1[10] = (float)(unsignedValue2 & 0x800);
  parameter1[0xb] = (float)(unsignedValue2 & 0x1000);
  parameter1[0xc] = (float)(unsignedValue2 & 0x8000);
  integerValue3 = HumanPlayerInput_GetWeaponSelect();
  parameter1[0xd] = (float)integerValue3;
  parameter1[0xe] = (float)(unsignedValue2 & 0x100000);
  parameter1[0xf] = (float)(unsignedValue2 & 0x200000);
  parameter1[0x14] = (float)(unsignedValue2 & 0x40000);
  parameter1[0x15] = (float)(unsignedValue2 & 0x2000);
  parameter1[0x16] = (float)(unsignedValue2 & 0x80000);
  parameter1[0x17] = (float)(unsignedValue2 & 0x400000);
  parameter1[0x18] = (float)(unsignedValue2 & 0x800000);
  parameter1[0x19] = (float)(unsignedValue2 & 0x1000000);
  parameter1[0x1a] = (float)(unsignedValue2 & 0x2000000);
  parameter1[0x1b] = (float)(unsignedValue2 & 0x4000000);
  parameter1[0x1c] = (float)(unsignedValue2 & 0x8000000);
  parameter1[0x1d] = (float)(unsignedValue2 & 0x10000000);
  parameter1[0x1e] = (float)(unsignedValue2 & 0x20000000);
  parameter1[0x1f] = (float)(unsignedValue2 & 0x40000000);
  parameter1[0x22] = (float)(unsignedValue2 & 0x10000);
  parameter1[0x20] = (float)(unsignedValue2 & 0x20000);
  integerValue3 = Game_CheatKeyDown(0x4e);
  parameter1[0x10] = (float)integerValue3;
  integerValue3 = Game_CheatKeyDown(0x4a);
  parameter1[0x11] = (float)integerValue3;
  integerValue3 = DEBUG_KEYSENABLEINVALID(0x9c);
  parameter1[0x12] = (float)integerValue3;
  integerValue3 = DEBUG_KEYSENABLEINVALID(0x37);
  parameter1[0x13] = (float)integerValue3;
  integerValue3 = DEBUG_KEYSENABLEINVALID(0x21);
  parameter1[0x21] = (float)integerValue3;
  return;
}
