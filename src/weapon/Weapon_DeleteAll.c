/*
 * Project I.G.I. (2000) - decompiled function 004F2290
 *
 * Name      : Weapon_DeleteAll
 * Module    : weapon
 * Signature : uint32_t Weapon_DeleteAll(int32_t arg1)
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

uint32_t Weapon_DeleteAll(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;

  iVal3 = arg1;
  ptrVal1 = *(int32_t **)(arg1 + 8);
  iVal2 = *ptrVal1;
  do {
    if (iVal2 == 0) {
      return;
    }
    while( true ) {
      if (ptrVal1 == (int32_t *)0x0) {
        return;
      }
      arg1 = 0;
      if (((CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(ptrVal1 + 7)] !=
           (CodePointer *)0x0) &&
         ((*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(ptrVal1 + 7)])
                    (ptrVal1,&arg1), arg1 != 0)) break;
      ptrVal1 = (int32_t *)*ptrVal1;
      if (ptrVal1 == (int32_t *)0x0) {
        return;
      }
      if (*ptrVal1 == 0) {
        return;
      }
    }
    QTask_FindType(ptrVal1);
    ptrVal1 = *(int32_t **)(iVal3 + 8);
    iVal2 = *ptrVal1;
  } while( true );
}
