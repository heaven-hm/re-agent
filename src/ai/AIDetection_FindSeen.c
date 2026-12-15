/*
 * Project I.G.I. (2000) - decompiled function 00489BE0
 *
 * Name      : AIDetection_FindSeen
 * Module    : ai
 * Signature : uint32_t * AIDetection_FindSeen(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t * AIDetection_FindSeen(int32_t arg1, int32_t arg2)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;

  uPtr1 = *(uint32_t **)(arg1 + 0x18);
  uPtr2 = (uint32_t *)**(uint32_t **)(arg1 + 0x18);
  while( true ) {
    if (uPtr2 == (uint32_t *)0x0) {
      uPtr1 = *(uint32_t **)(arg1 + 0x24);
      uPtr2 = (uint32_t *)**(uint32_t **)(arg1 + 0x24);
      while( true ) {
        if (uPtr2 == (uint32_t *)0x0) {
          return (uint32_t *)0x0;
        }
        if ((*(char *)((int32_t)uPtr1 + 0x2a) != '\0') && (*(int32_t *)uPtr1[2] == arg2)) break;
        uPtr1 = uPtr2;
        uPtr2 = (uint32_t *)*uPtr2;
      }
      return uPtr1;
    }
    if ((*(char *)((int32_t)uPtr1 + 0x2a) != '\0') && (*(int32_t *)uPtr1[2] == arg2)) break;
    uPtr1 = uPtr2;
    uPtr2 = (uint32_t *)*uPtr2;
  }
  return uPtr1;
}
