/*
 * Project I.G.I. (2000) - decompiled function 00489BE0
 *
 * Name      : AIDetection_FindSeen
 * Module    : ai
 * Signature : uint32_t * AIDetection_FindSeen(int32_t parameter1,int32_t parameter2)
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

uint32_t * AIDetection_FindSeen(int32_t parameter1,int32_t parameter2)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;

  unsignedPointer1 = *(uint32_t **)(parameter1 + 0x18);
  unsignedPointer2 = (uint32_t *)**(uint32_t **)(parameter1 + 0x18);
  while( true ) {
    if (unsignedPointer2 == (uint32_t *)0x0) {
      unsignedPointer1 = *(uint32_t **)(parameter1 + 0x24);
      unsignedPointer2 = (uint32_t *)**(uint32_t **)(parameter1 + 0x24);
      while( true ) {
        if (unsignedPointer2 == (uint32_t *)0x0) {
          return (uint32_t *)0x0;
        }
        if ((*(char *)((int32_t)unsignedPointer1 + 0x2a) != '\0') && (*(int32_t *)unsignedPointer1[2] == parameter2)) break;
        unsignedPointer1 = unsignedPointer2;
        unsignedPointer2 = (uint32_t *)*unsignedPointer2;
      }
      return unsignedPointer1;
    }
    if ((*(char *)((int32_t)unsignedPointer1 + 0x2a) != '\0') && (*(int32_t *)unsignedPointer1[2] == parameter2)) break;
    unsignedPointer1 = unsignedPointer2;
    unsignedPointer2 = (uint32_t *)*unsignedPointer2;
  }
  return unsignedPointer1;
}
