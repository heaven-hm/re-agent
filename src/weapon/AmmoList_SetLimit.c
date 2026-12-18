/*
 * Project I.G.I. (2000) - decompiled function 0047CE70
 *
 * Name      : AmmoList_SetLimit
 * Module    : weapon
 * Signature : void AmmoList_SetLimit(AmmoList * ammoList, int intValue, int intValue2)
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

void AmmoList_SetLimit(AmmoList * ammoList, int intValue, int intValue2)
{
  int32_t * list = (int32_t *)igi_ptr((uintptr_t)(ammoList));
  int32_t itemId = (int32_t)(intValue);
  int32_t limit = (int32_t)(intValue2);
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
          ptrVal2 = ptrVal3 + 2;
          *ptrVal2 = limit;
          goto label_0047cea8;
        }
        break;
      }
      intValue4 = intValue4 + 1;
      ptrVal3 = ptrVal3 + 3;
    } while (intValue4 < intValue1);
  }
  ptrVal3 = list + intValue1 * 3 + 1;
  ptrVal2 = ptrVal3 + 2;
  *ptrVal3 = itemId;
  *ptrVal2 = limit;
  *list = *list + 1;
label_0047cea8:
  if (*ptrVal2 != -1) {
    if (ptrVal3[1] < 0) {
      ptrVal3[1] = 0;
      return;
    }
    if (*ptrVal2 < ptrVal3[1]) {
      ptrVal3[1] = *ptrVal2;
    }
  }
  return;

}
