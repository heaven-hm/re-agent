/*
 * Project I.G.I. (2000) - decompiled function 0051A110
 *
 * Name      : SplinePath_CollectNodes
 * Module    : anim
 * Signature : void SplinePath_CollectNodes(SplinePath * splinePath)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePath_CollectNodes(SplinePath * splinePath)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(splinePath));
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;

  *(uint32_t *)(param + 0x1f8) = 0;
  uintPtr1 = *(uint32_t **)(param + 8);
  for (uintPtr2 = (uint32_t *)**(uint32_t **)(param + 8); uintPtr2 != (uint32_t *)0x0;
      uintPtr2 = (uint32_t *)*uintPtr2) {
    if ((*(int16_t *)(uintPtr1 + 7) == globalData_0054ed4c) && (*(int32_t *)(param + 0x1f8) < 100)) {
      *(uint32_t **)(param + 0x68 + *(int32_t *)(param + 0x1f8) * 4) = uintPtr1;
      *(int32_t *)(param + 0x1f8) = *(int32_t *)(param + 0x1f8) + 1;
    }
    uintPtr1 = uintPtr2;
  }
  return;

}
