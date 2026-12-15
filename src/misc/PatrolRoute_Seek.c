/*
 * Project I.G.I. (2000) - decompiled function 00453880
 *
 * Name      : PatrolRoute_Seek
 * Module    : misc
 * Signature : uint32_t * PatrolRoute_Seek(int32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t * PatrolRoute_Seek(int32_t *parameter1,int32_t parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;

  unsignedPointer3 = (uint32_t *)(-(uint32_t)(**(int32_t **)(*parameter1 + 8) != 0) & (uint32_t)*(int32_t **)(*parameter1 + 8));
  for (integerValue4 = 0; (unsignedPointer3 != (uint32_t *)0x0 && (integerValue4 < parameter2)); integerValue4 = integerValue4 + 1) {
    integerValue2 = PatrolPathCommand_GetType(unsignedPointer3);
    if (1 < integerValue2) {
      if (integerValue2 < 4) {
        parameter1[3] = (int32_t)unsignedPointer3;
      }
      else if (integerValue2 == 6) {
        parameter1[2] = (int32_t)unsignedPointer3;
      }
    }
    pointerValue1 = (int32_t *)*unsignedPointer3;
    if (pointerValue1 == (int32_t *)0x0) {
      unsignedPointer3 = (uint32_t *)0x0;
    }
    else {
      unsignedPointer3 = (uint32_t *)(-(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1);
    }
  }
  return unsignedPointer3;
}
