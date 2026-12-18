/*
 * Project I.G.I. (2000) - decompiled function 004ECF50
 *
 * Name      : Body_AddForce
 * Module    : human
 * Signature : void Body_AddForce(Body * body, BodyForce * bodyForce)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_AddForce(Body * body, BodyForce * bodyForce)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(body));
  uint32_t * filePtr = (uint32_t *)igi_ptr((uintptr_t)(bodyForce));
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = (uint32_t *)(*(int32_t *)(valueB + 0x54) + *(int32_t *)(valueB + 0x5c) * 0x18);
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *filePtr;
    filePtr = filePtr + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  *(int32_t *)(valueB + 0x5c) = *(int32_t *)(valueB + 0x5c) + 1;
  return;

}
