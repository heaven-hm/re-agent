/*
 * Project I.G.I. (2000) - decompiled function 0047CEE0
 *
 * Name      : AmmoList_Find
 * Module    : weapon
 * Signature : AmmoEntry * AmmoList_Find(AmmoList * ammoList, int intValue)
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

AmmoEntry * AmmoList_Find(AmmoList * ammoList, int intValue)
{
  int32_t * list = (int32_t *)igi_ptr((uintptr_t)(ammoList));
  int32_t itemId = (int32_t)(intValue);
  int32_t * ptrVal1;
  int32_t intValue2;

  intValue2 = 0;
  ptrVal1 = (int32_t *)0x0;
  if (0 < *list) {
    ptrVal1 = list + 1;
    while (*ptrVal1 != itemId) {
      intValue2 = intValue2 + 1;
      ptrVal1 = ptrVal1 + 3;
      if (*list <= intValue2) {
        return (AmmoEntry *)((int32_t *)0x0);
      }
    }
  }
  return (AmmoEntry *)(ptrVal1);

}
