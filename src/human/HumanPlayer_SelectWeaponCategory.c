/*
 * Project I.G.I. (2000) - decompiled function 00411000
 *
 * Name      : HumanPlayer_SelectWeaponCategory
 * Module    : human
 * Signature : void HumanPlayer_SelectWeaponCategory(HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_SelectWeaponCategory(HumanPlayer * humanPlayer)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  int32_t intValue1;
  int32_t intValue2;
  int32_t weapon;
  int32_t intValue4;

  intValue2 = human;
  intValue4 = -1;
  if ((*(float *)(human + 0x20c) != 0.0) && (*(float *)(human + 0x16c) == 0.0)) {
    intValue4 = 0;
  }
  if ((*(float *)(human + 0x210) != 0.0) && (*(float *)(human + 0x170) == 0.0)) {
    intValue4 = 1;
  }
  if ((*(float *)(human + 0x214) != 0.0) && (*(float *)(human + 0x174) == 0.0)) {
    intValue4 = 2;
  }
  if ((*(float *)(human + 0x218) != 0.0) && (*(float *)(human + 0x178) == 0.0)) {
    intValue4 = 3;
  }
  if ((*(float *)(human + 0x21c) != 0.0) && (*(float *)(human + 0x17c) == 0.0)) {
    intValue4 = 4;
  }
  if ((*(float *)(human + 0x220) != 0.0) && (*(float *)(human + 0x180) == 0.0)) {
    intValue4 = 5;
  }
  if ((*(float *)(human + 0x224) != 0.0) && (*(float *)(human + 0x184) == 0.0)) {
    intValue4 = 6;
  }
  if ((*(float *)(human + 0x228) != 0.0) && (*(float *)(human + 0x188) == 0.0)) {
    intValue4 = 7;
  }
  if ((*(float *)(human + 0x22c) == 0.0) || (*(float *)(human + 0x18c) != 0.0)) {
    if (intValue4 == -1) {
      return;
    }
  }
  else {
    intValue4 = 8;
  }
  if (intValue4 != *(int32_t *)(human + 0xd50)) {
    *(uint32_t *)(human + 0xd54) = 0;
  }
  human = 0;
  if (0 < (int32_t)(&globalData_0056e0a0)[intValue4 * 9]) {
    while( true ) {
      weapon = *(int32_t *)(intValue2 + 0xd54) + 1;
      intValue1 = (&globalData_0056e0a4)[*(int32_t *)(intValue2 + 0xd54) + intValue4 * 9];
      *(int32_t *)(intValue2 + 0xd54) = weapon;
      if ((int32_t)(&globalData_0056e0a0)[intValue4 * 9] <= weapon) {
        *(uint32_t *)(intValue2 + 0xd54) = 0;
      }
      weapon = Task_FindWeapon((void *)(uintptr_t)(intValue2), (int)(intValue1));
      if (weapon != 0) break;
      human = human + 1;
      if ((int32_t)(&globalData_0056e0a0)[intValue4 * 9] <= human) {
        *(int32_t *)(intValue2 + 0xd50) = intValue4;
        return;
      }
    }
    *(float *)(uintptr_t)(int64_t)((intValue2 + 0x1e4)) = (float)intValue1;
  }
  *(int32_t *)(intValue2 + 0xd50) = intValue4;
  return;

}
