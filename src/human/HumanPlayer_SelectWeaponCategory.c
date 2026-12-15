/*
 * Project I.G.I. (2000) - decompiled function 00411000
 *
 * Name      : HumanPlayer_SelectWeaponCategory
 * Module    : human
 * Signature : uint32_t HumanPlayer_SelectWeaponCategory(int32_t arg1)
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

uint32_t HumanPlayer_SelectWeaponCategory(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;

  iVal2 = arg1;
  iVal4 = -1;
  if ((*(float *)(arg1 + 0x20c) != 0.0) && (*(float *)(arg1 + 0x16c) == 0.0)) {
    iVal4 = 0;
  }
  if ((*(float *)(arg1 + 0x210) != 0.0) && (*(float *)(arg1 + 0x170) == 0.0)) {
    iVal4 = 1;
  }
  if ((*(float *)(arg1 + 0x214) != 0.0) && (*(float *)(arg1 + 0x174) == 0.0)) {
    iVal4 = 2;
  }
  if ((*(float *)(arg1 + 0x218) != 0.0) && (*(float *)(arg1 + 0x178) == 0.0)) {
    iVal4 = 3;
  }
  if ((*(float *)(arg1 + 0x21c) != 0.0) && (*(float *)(arg1 + 0x17c) == 0.0)) {
    iVal4 = 4;
  }
  if ((*(float *)(arg1 + 0x220) != 0.0) && (*(float *)(arg1 + 0x180) == 0.0)) {
    iVal4 = 5;
  }
  if ((*(float *)(arg1 + 0x224) != 0.0) && (*(float *)(arg1 + 0x184) == 0.0)) {
    iVal4 = 6;
  }
  if ((*(float *)(arg1 + 0x228) != 0.0) && (*(float *)(arg1 + 0x188) == 0.0)) {
    iVal4 = 7;
  }
  if ((*(float *)(arg1 + 0x22c) == 0.0) || (*(float *)(arg1 + 0x18c) != 0.0)) {
    if (iVal4 == -1) {
      return;
    }
  }
  else {
    iVal4 = 8;
  }
  if (iVal4 != *(int32_t *)(arg1 + 0xd50)) {
    *(uint32_t *)(arg1 + 0xd54) = 0;
  }
  arg1 = 0;
  if (0 < (int32_t)(&globalData_0056e0a0)[iVal4 * 9]) {
    while( true ) {
      iVal3 = *(int32_t *)(iVal2 + 0xd54) + 1;
      iVal1 = (&globalData_0056e0a4)[*(int32_t *)(iVal2 + 0xd54) + iVal4 * 9];
      *(int32_t *)(iVal2 + 0xd54) = iVal3;
      if ((int32_t)(&globalData_0056e0a0)[iVal4 * 9] <= iVal3) {
        *(uint32_t *)(iVal2 + 0xd54) = 0;
      }
      iVal3 = Task_FindWeapon(iVal2,iVal1);
      if (iVal3 != 0) break;
      arg1 = arg1 + 1;
      if ((int32_t)(&globalData_0056e0a0)[iVal4 * 9] <= arg1) {
        *(int32_t *)(iVal2 + 0xd50) = iVal4;
        return;
      }
    }
    *(float *)(uintptr_t)(int64_t)((iVal2 + 0x1e4)) = (float)iVal1;
  }
  *(int32_t *)(iVal2 + 0xd50) = iVal4;
  return;
}
