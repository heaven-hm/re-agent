/*
 * Project I.G.I. (2000) - decompiled function 00478900
 *
 * Name      : Gun_HideHandler
 * Module    : weapon
 * Signature : void Gun_HideHandler(Gun * gun, int * intPtr)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 3/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_HideHandler(Gun * gun, int * intPtr)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  int32_t * hide = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t intValue1;
  int32_t intValue2;

  intValue2 = group;
  intValue1 = *(int32_t *)(group + 0x14);
  if ((&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(intValue1 + 0x1c) + (uint32_t)globalData_005407b9 * 0x180] != 0) {
    group = *hide;
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(intValue1 + 0x1c) + (uint32_t)globalData_005407b9 * 0x180])
              (intValue1,&group);
    if (group != 0) {
      *(uint32_t *)(intValue2 + 0xec) = 0;
      return;
    }
    *(uint32_t *)(intValue2 + 0xec) = 1;
  }
  return;

}
