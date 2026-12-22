/*
 * Project I.G.I. (2000) - decompiled function 004F2140
 *
 * Name      : WeaponSlots_SelectNext
 * Module    : weapon
 * Signature : uint32_t WeaponSlots_SelectNext(int32_t owner, uint32_t slots, int32_t index)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t WeaponSlots_SelectNext(int32_t owner, uint32_t slots, int32_t index)
{
  int32_t intValue1;
  int32_t intValue2;
  int32_t * ptrVal3;
  int32_t * ptrVal4;

  intValue2 = index;
  ptrVal3 = (int32_t *)WeaponSlots_Get((Task **)(uintptr_t)(slots), (int)(index));
  intValue1 = owner;
  if (ptrVal3 == (int32_t *)0x0) {
    ptrVal3 = *(int32_t **)(owner + 8);
    if (*ptrVal3 != 0) {
      while (ptrVal3 != (int32_t *)0x0) {
        owner = 0;
        if (((((CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(ptrVal3 + 7)]
               != (CodePointer *)0x0) &&
             ((*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(ptrVal3 + 7)])
                        (ptrVal3,&owner), owner != 0)) && (*(int32_t *)(owner + 4) == intValue2)) &&
           (*(char *)(owner + 8) == '\0')) {
          WeaponSlots_Set((Task **)(uintptr_t)(slots), (int)(intValue2), (Task *)(uintptr_t)(ptrVal3));
          return 1;
        }
        ptrVal3 = (int32_t *)*ptrVal3;
        if (ptrVal3 == (int32_t *)0x0) {
          return 0;
        }
        if (*ptrVal3 == 0) {
          return 0;
        }
      }
    }
  }
  else {
    ptrVal4 = (int32_t *)*ptrVal3;
    if (((ptrVal4 == (int32_t *)0x0) || (*ptrVal4 == 0)) || (ptrVal4 == (int32_t *)0x0)) {
      ptrVal4 = (int32_t *)(-(uint32_t)(**(int32_t **)(owner + 8) != 0) & (uint32_t)*(int32_t **)(owner + 8));
    }
    while (ptrVal4 != ptrVal3) {
      owner = 0;
      if ((((CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(ptrVal4 + 7)] !=
            (CodePointer *)0x0) &&
          ((*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(ptrVal4 + 7)])
                     (ptrVal4,&owner), owner != 0)) &&
         ((*(int32_t *)(owner + 4) == index && (*(char *)(owner + 8) == '\0')))) {
        WeaponSlots_Set((Task **)(uintptr_t)(slots), (int)(index), (Task *)(uintptr_t)(ptrVal4));
        return 1;
      }
      ptrVal4 = (int32_t *)*ptrVal4;
      if (((ptrVal4 == (int32_t *)0x0) || (*ptrVal4 == 0)) || (ptrVal4 == (int32_t *)0x0)) {
        ptrVal4 = (int32_t *)(-(uint32_t)(**(int32_t **)(intValue1 + 8) != 0) & (uint32_t)*(int32_t **)(intValue1 + 8));
      }
    }
  }
  return 0;
}
