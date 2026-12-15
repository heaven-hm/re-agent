/*
 * Project I.G.I. (2000) - decompiled function 00426000
 *
 * Name      : CarAI_UpdateChase
 * Module    : vehicle
 * Signature : uint32_t CarAI_UpdateChase(int32_t arg1)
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

uint32_t CarAI_UpdateChase(int32_t arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  char cVal4;

  iVal1 = *(int32_t *)(arg1 + 0x4c);
  if (*(char *)(iVal1 + 0x91d) == '\0') {
    *(uint32_t *)(arg1 + 0x74) = 0;
    *(uint32_t *)(arg1 + 0x78) = 0;
    return 0;
  }
  if ((*(int32_t *)(arg1 + 0x74) != 0) &&
     (cVal4 = Human_IsDead(*(int32_t *)(arg1 + 0x74)), cVal4 != '\0')) {
    *(uint32_t *)(arg1 + 0x74) = 0;
    *(uint32_t *)(arg1 + 0x78) = 0;
    return 0;
  }
  if (*(int32_t *)(*(int32_t *)(arg1 + 0x4c) + 0x2ed0) != 0) {
    *(uint32_t *)(arg1 + 0x78) = 600;
    *(uint32_t *)(arg1 + 0x74) = *(uint32_t *)(*(int32_t *)(arg1 + 0x4c) + 0x2ed0);
    return 1;
  }
  uPtr2 = *(uint32_t **)(iVal1 + 0xaa8);
  uPtr3 = (uint32_t *)*uPtr2;
  while( true ) {
    if (uPtr3 == (uint32_t *)0x0) {
      if (*(int32_t *)(arg1 + 0x78) == 0) {
        *(uint32_t *)(arg1 + 0x74) = 0;
        return 0;
      }
      *(int32_t *)(arg1 + 0x78) = *(int32_t *)(arg1 + 0x78) + -1;
      return 1;
    }
    if ((*(char *)((int32_t)uPtr2 + 0x29) != '\0') && (*(int32_t *)uPtr2[2] != 0)) break;
    uPtr2 = uPtr3;
    uPtr3 = (uint32_t *)*uPtr3;
  }
  *(uint32_t *)(arg1 + 0x78) = 600;
  *(uint32_t *)(arg1 + 0x74) = *(uint32_t *)uPtr2[2];
  return 1;
}
