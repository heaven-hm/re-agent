/*
 * Project I.G.I. (2000) - decompiled function 0045D360
 *
 * Name      : Soldier_EnsureWeapon
 * Module    : human
 * Signature : void Soldier_EnsureWeapon(int32_t parameter1)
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

void Soldier_EnsureWeapon(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;

  integerValue2 = parameter1;
  integerValue1 = parameter1 + 0x4c4;
  integerValue3 = WeaponSlots_Get(integerValue1,0);
  if (integerValue3 == 0) {
    integerValue5 = 0;
    integerValue3 = WeaponType_GetMaxId();
    integerValue3 = integerValue3 + 1;
    if (integerValue3 != 0) {
      parameter1 = integerValue3;
      do {
        integerValue5 = integerValue5 + 1;
        if (integerValue3 <= integerValue5) {
          integerValue5 = 0;
        }
        integerValue4 = Task_FindWeapon(integerValue2,integerValue5);
        if (integerValue4 != 0) {
          WeaponSlots_Set(integerValue1,0,integerValue4);
        }
        parameter1 = parameter1 + -1;
      } while (parameter1 != 0);
    }
  }
  return;
}
