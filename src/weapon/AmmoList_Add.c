/*
 * Project I.G.I. (2000) - decompiled function 0047CE00
 *
 * Name      : AmmoList_Add
 * Module    : weapon
 * Signature : void AmmoList_Add(AmmoList * ammoList, int intValue, int intValue2)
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

void AmmoList_Add(AmmoList * ammoList, int intValue, int intValue2)
{
  rt_native_method_enter(0x0047CE00u, "AmmoList_Add", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(ammoList)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  int32_t * list = (int32_t *)igi_ptr((uintptr_t)(ammoList));
  int32_t itemId = (int32_t)(intValue);
  int32_t num = (int32_t)(intValue2);
  int32_t index;
  int32_t entry = -1;
  int32_t count = *list;

  for (index = 0; index < count; index = index + 1) {
    if (list[1 + index * 3] == itemId) {
      entry = 1 + index * 3;
      break;
    }
  }
  if (entry < 0) {
    entry = 1 + count * 3;
    list[entry] = itemId;
    list[entry + 1] = num;
    *list = *list + 1;
  }
  else {
    list[entry + 1] = list[entry + 1] + num;
  }
  if (list[entry + 2] != -1) {
    if (list[entry + 1] < 0) {
      list[entry + 1] = 0;
      return;
    }
    if (list[entry + 2] < list[entry + 1]) {
      list[entry + 1] = list[entry + 2];
    }
  }
  return;
}
