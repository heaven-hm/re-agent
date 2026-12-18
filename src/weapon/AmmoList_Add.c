/*
 * Project I.G.I. (2000) - decompiled function 0047CE00
 *
 * Name      : AmmoList_Add
 * Module    : weapon
 * Signature : void AmmoList_Add(AmmoList * ammoList, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void AmmoList_Add(AmmoList * ammoList, int intValue, int intValue2)
{
  int32_t * list = (int32_t *)igi_ptr((uintptr_t)(ammoList));
  int32_t itemId = (int32_t)(intValue);
  int32_t num = (int32_t)(intValue2);
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t * ptrVal3;
  int32_t intValue4;

  intValue4 = 0;
  intValue1 = *list;
  if (0 < intValue1) {
    ptrVal3 = list + 1;
    do {
      if (*ptrVal3 == itemId) {
        if (ptrVal3 != (int32_t *)0x0) {
          ptrVal2 = ptrVal3 + 1;
          *ptrVal2 = ptrVal3[1] + num;
          goto label_0047ce38;
        }
        break;
      }
      intValue4 = intValue4 + 1;
      ptrVal3 = ptrVal3 + 3;
    } while (intValue4 < intValue1);
  }
  ptrVal3 = list + intValue1 * 3 + 1;
  ptrVal2 = ptrVal3 + 1;
  *ptrVal3 = itemId;
  *ptrVal2 = num;
  *list = *list + 1;
label_0047ce38:
  if (ptrVal3[2] != -1) {
    if (*ptrVal2 < 0) {
      *ptrVal2 = 0;
      return;
    }
    if (ptrVal3[2] < *ptrVal2) {
      *ptrVal2 = ptrVal3[2];
    }
  }
  return;

}
