/*
 * Project I.G.I. (2000) - decompiled function 004F2140
 *
 * Name      : WeaponSlots_SelectNext
 * Module    : weapon
 * Signature : uint32_t WeaponSlots_SelectNext(int32_t parameter1,uint32_t parameter2,int32_t parameter3)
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

uint32_t WeaponSlots_SelectNext(int32_t parameter1,uint32_t parameter2,int32_t parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t *pointerValue4;

  integerValue2 = parameter3;
  pointerValue3 = (int32_t *)WeaponSlots_Get(parameter2,parameter3);
  integerValue1 = parameter1;
  if (pointerValue3 == (int32_t *)0x0) {
    pointerValue3 = *(int32_t **)(parameter1 + 8);
    if (*pointerValue3 != 0) {
      while (pointerValue3 != (int32_t *)0x0) {
        parameter1 = 0;
        if (((((CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(pointerValue3 + 7)]
               != (CodePointer *)0x0) &&
             ((*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(pointerValue3 + 7)])
                        (pointerValue3,&parameter1), parameter1 != 0)) && (*(int32_t *)(parameter1 + 4) == integerValue2)) &&
           (*(char *)(parameter1 + 8) == '\0')) {
          WeaponSlots_Set(parameter2,integerValue2,pointerValue3);
          return 1;
        }
        pointerValue3 = (int32_t *)*pointerValue3;
        if (pointerValue3 == (int32_t *)0x0) {
          return 0;
        }
        if (*pointerValue3 == 0) {
          return 0;
        }
      }
    }
  }
  else {
    pointerValue4 = (int32_t *)*pointerValue3;
    if (((pointerValue4 == (int32_t *)0x0) || (*pointerValue4 == 0)) || (pointerValue4 == (int32_t *)0x0)) {
      pointerValue4 = (int32_t *)(-(uint32_t)(**(int32_t **)(parameter1 + 8) != 0) & (uint32_t)*(int32_t **)(parameter1 + 8));
    }
    while (pointerValue4 != pointerValue3) {
      parameter1 = 0;
      if ((((CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(pointerValue4 + 7)] !=
            (CodePointer *)0x0) &&
          ((*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(pointerValue4 + 7)])
                     (pointerValue4,&parameter1), parameter1 != 0)) &&
         ((*(int32_t *)(parameter1 + 4) == parameter3 && (*(char *)(parameter1 + 8) == '\0')))) {
        WeaponSlots_Set(parameter2,parameter3,pointerValue4);
        return 1;
      }
      pointerValue4 = (int32_t *)*pointerValue4;
      if (((pointerValue4 == (int32_t *)0x0) || (*pointerValue4 == 0)) || (pointerValue4 == (int32_t *)0x0)) {
        pointerValue4 = (int32_t *)(-(uint32_t)(**(int32_t **)(integerValue1 + 8) != 0) & (uint32_t)*(int32_t **)(integerValue1 + 8));
      }
    }
  }
  return 0;
}
