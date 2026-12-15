/*
 * Project I.G.I. (2000) - decompiled function 00411000
 *
 * Name      : HumanPlayer_SelectWeaponCategory
 * Module    : human
 * Signature : void HumanPlayer_SelectWeaponCategory(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_SelectWeaponCategory(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;

  integerValue2 = parameter1;
  integerValue4 = -1;
  if ((*(float *)(parameter1 + 0x20c) != 0.0) && (*(float *)(parameter1 + 0x16c) == 0.0)) {
    integerValue4 = 0;
  }
  if ((*(float *)(parameter1 + 0x210) != 0.0) && (*(float *)(parameter1 + 0x170) == 0.0)) {
    integerValue4 = 1;
  }
  if ((*(float *)(parameter1 + 0x214) != 0.0) && (*(float *)(parameter1 + 0x174) == 0.0)) {
    integerValue4 = 2;
  }
  if ((*(float *)(parameter1 + 0x218) != 0.0) && (*(float *)(parameter1 + 0x178) == 0.0)) {
    integerValue4 = 3;
  }
  if ((*(float *)(parameter1 + 0x21c) != 0.0) && (*(float *)(parameter1 + 0x17c) == 0.0)) {
    integerValue4 = 4;
  }
  if ((*(float *)(parameter1 + 0x220) != 0.0) && (*(float *)(parameter1 + 0x180) == 0.0)) {
    integerValue4 = 5;
  }
  if ((*(float *)(parameter1 + 0x224) != 0.0) && (*(float *)(parameter1 + 0x184) == 0.0)) {
    integerValue4 = 6;
  }
  if ((*(float *)(parameter1 + 0x228) != 0.0) && (*(float *)(parameter1 + 0x188) == 0.0)) {
    integerValue4 = 7;
  }
  if ((*(float *)(parameter1 + 0x22c) == 0.0) || (*(float *)(parameter1 + 0x18c) != 0.0)) {
    if (integerValue4 == -1) {
      return;
    }
  }
  else {
    integerValue4 = 8;
  }
  if (integerValue4 != *(int32_t *)(parameter1 + 0xd50)) {
    *(uint32_t *)(parameter1 + 0xd54) = 0;
  }
  parameter1 = 0;
  if (0 < (int32_t)(&globalData_0056e0a0)[integerValue4 * 9]) {
    while( true ) {
      integerValue3 = *(int32_t *)(integerValue2 + 0xd54) + 1;
      integerValue1 = (&globalData_0056e0a4)[*(int32_t *)(integerValue2 + 0xd54) + integerValue4 * 9];
      *(int32_t *)(integerValue2 + 0xd54) = integerValue3;
      if ((int32_t)(&globalData_0056e0a0)[integerValue4 * 9] <= integerValue3) {
        *(uint32_t *)(integerValue2 + 0xd54) = 0;
      }
      integerValue3 = Task_FindWeapon(integerValue2,integerValue1);
      if (integerValue3 != 0) break;
      parameter1 = parameter1 + 1;
      if ((int32_t)(&globalData_0056e0a0)[integerValue4 * 9] <= parameter1) {
        *(int32_t *)(integerValue2 + 0xd50) = integerValue4;
        return;
      }
    }
    *(float *)(integerValue2 + 0x1e4) = (float)integerValue1;
  }
  *(int32_t *)(integerValue2 + 0xd50) = integerValue4;
  return;
}
