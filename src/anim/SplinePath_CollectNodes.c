/*
 * Project I.G.I. (2000) - decompiled function 0051A110
 *
 * Name      : SplinePath_CollectNodes
 * Module    : anim
 * Signature : void SplinePath_CollectNodes(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePath_CollectNodes(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;

  *(uint32_t *)(parameter1 + 0x1f8) = 0;
  unsignedPointer1 = *(uint32_t **)(parameter1 + 8);
  for (unsignedPointer2 = (uint32_t *)**(uint32_t **)(parameter1 + 8); unsignedPointer2 != (uint32_t *)0x0;
      unsignedPointer2 = (uint32_t *)*unsignedPointer2) {
    if ((*(int16_t *)(unsignedPointer1 + 7) == globalData_0054ed4c) && (*(int32_t *)(parameter1 + 0x1f8) < 100)) {
      *(uint32_t **)(parameter1 + 0x68 + *(int32_t *)(parameter1 + 0x1f8) * 4) = unsignedPointer1;
      *(int32_t *)(parameter1 + 0x1f8) = *(int32_t *)(parameter1 + 0x1f8) + 1;
    }
    unsignedPointer1 = unsignedPointer2;
  }
  return;
}
