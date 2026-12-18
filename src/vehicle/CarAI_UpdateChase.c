/*
 * Project I.G.I. (2000) - decompiled function 00426000
 *
 * Name      : CarAI_UpdateChase
 * Module    : vehicle
 * Signature : int CarAI_UpdateChase(CarAI * carAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

int CarAI_UpdateChase(CarAI * carAI)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(carAI));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  char charValue4;

  intValue1 = *(int32_t *)(aiState + 0x4c);
  if (*(char *)(intValue1 + 0x91d) == '\0') {
    *(uint32_t *)(aiState + 0x74) = 0;
    *(uint32_t *)(aiState + 0x78) = 0;
    return (int)(0);
  }
  if ((*(int32_t *)(aiState + 0x74) != 0) &&
     (charValue4 = Human_IsDead(*(int32_t *)(aiState + 0x74)), charValue4 != '\0')) {
    *(uint32_t *)(aiState + 0x74) = 0;
    *(uint32_t *)(aiState + 0x78) = 0;
    return (int)(0);
  }
  if (*(int32_t *)(*(int32_t *)(aiState + 0x4c) + 0x2ed0) != 0) {
    *(uint32_t *)(aiState + 0x78) = 600;
    *(uint32_t *)(aiState + 0x74) = *(uint32_t *)(*(int32_t *)(aiState + 0x4c) + 0x2ed0);
    return (int)(1);
  }
  uintPtr2 = *(uint32_t **)(intValue1 + 0xaa8);
  uintPtr3 = (uint32_t *)*uintPtr2;
  while( true ) {
    if (uintPtr3 == (uint32_t *)0x0) {
      if (*(int32_t *)(aiState + 0x78) == 0) {
        *(uint32_t *)(aiState + 0x74) = 0;
        return (int)(0);
      }
      *(int32_t *)(aiState + 0x78) = *(int32_t *)(aiState + 0x78) + -1;
      return (int)(1);
    }
    if ((*(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 0x29)) != '\0') && (*(int32_t *)uintPtr2[2] != 0)) break;
    uintPtr2 = uintPtr3;
    uintPtr3 = (uint32_t *)*uintPtr3;
  }
  *(uint32_t *)(aiState + 0x78) = 600;
  *(uint32_t *)(aiState + 0x74) = *(uint32_t *)uintPtr2[2];
  return (int)(1);

}
