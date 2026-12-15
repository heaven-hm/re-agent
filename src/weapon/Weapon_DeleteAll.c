/*
 * Project I.G.I. (2000) - decompiled function 004F2290
 *
 * Name      : Weapon_DeleteAll
 * Module    : weapon
 * Signature : void Weapon_DeleteAll(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Weapon_DeleteAll(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;

  integerValue3 = parameter1;
  pointerValue1 = *(int32_t **)(parameter1 + 8);
  integerValue2 = *pointerValue1;
  do {
    if (integerValue2 == 0) {
      return;
    }
    while( true ) {
      if (pointerValue1 == (int32_t *)0x0) {
        return;
      }
      parameter1 = 0;
      if (((CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(pointerValue1 + 7)] !=
           (CodePointer *)0x0) &&
         ((*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(pointerValue1 + 7)])
                    (pointerValue1,&parameter1), parameter1 != 0)) break;
      pointerValue1 = (int32_t *)*pointerValue1;
      if (pointerValue1 == (int32_t *)0x0) {
        return;
      }
      if (*pointerValue1 == 0) {
        return;
      }
    }
    QTask_FindType(pointerValue1);
    pointerValue1 = *(int32_t **)(integerValue3 + 8);
    integerValue2 = *pointerValue1;
  } while( true );
}
