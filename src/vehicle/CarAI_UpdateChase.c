/*
 * Project I.G.I. (2000) - decompiled function 00426000
 *
 * Name      : CarAI_UpdateChase
 * Module    : vehicle
 * Signature : uint32_t CarAI_UpdateChase(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t CarAI_UpdateChase(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  char characterValue4;

  integerValue1 = *(int32_t *)(parameter1 + 0x4c);
  if (*(char *)(integerValue1 + 0x91d) == '\0') {
    *(uint32_t *)(parameter1 + 0x74) = 0;
    *(uint32_t *)(parameter1 + 0x78) = 0;
    return 0;
  }
  if ((*(int32_t *)(parameter1 + 0x74) != 0) &&
     (characterValue4 = Human_IsDead(*(int32_t *)(parameter1 + 0x74)), characterValue4 != '\0')) {
    *(uint32_t *)(parameter1 + 0x74) = 0;
    *(uint32_t *)(parameter1 + 0x78) = 0;
    return 0;
  }
  if (*(int32_t *)(*(int32_t *)(parameter1 + 0x4c) + 0x2ed0) != 0) {
    *(uint32_t *)(parameter1 + 0x78) = 600;
    *(uint32_t *)(parameter1 + 0x74) = *(uint32_t *)(*(int32_t *)(parameter1 + 0x4c) + 0x2ed0);
    return 1;
  }
  unsignedPointer2 = *(uint32_t **)(integerValue1 + 0xaa8);
  unsignedPointer3 = (uint32_t *)*unsignedPointer2;
  while( true ) {
    if (unsignedPointer3 == (uint32_t *)0x0) {
      if (*(int32_t *)(parameter1 + 0x78) == 0) {
        *(uint32_t *)(parameter1 + 0x74) = 0;
        return 0;
      }
      *(int32_t *)(parameter1 + 0x78) = *(int32_t *)(parameter1 + 0x78) + -1;
      return 1;
    }
    if ((*(char *)((int32_t)unsignedPointer2 + 0x29) != '\0') && (*(int32_t *)unsignedPointer2[2] != 0)) break;
    unsignedPointer2 = unsignedPointer3;
    unsignedPointer3 = (uint32_t *)*unsignedPointer3;
  }
  *(uint32_t *)(parameter1 + 0x78) = 600;
  *(uint32_t *)(parameter1 + 0x74) = *(uint32_t *)unsignedPointer2[2];
  return 1;
}
