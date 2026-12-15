/*
 * Project I.G.I. (2000) - decompiled function 00453300
 *
 * Name      : AIClaim_Set
 * Module    : ai
 * Signature : int32_t * AIClaim_Set(int32_t parameter1,char parameter2)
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

int32_t * AIClaim_Set(int32_t parameter1,char parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t *pointerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;

  pointerValue2 = globalData_0057d758;
  if (parameter2 == '\0') {
    unsignedPointer1 = (uint32_t *)*globalData_005bda28;
    unsignedPointer4 = globalData_005bda28;
    if ((uint32_t *)*globalData_005bda28 != (uint32_t *)0x0) {
      while (unsignedPointer3 = unsignedPointer1, unsignedPointer4[2] != parameter1) {
        unsignedPointer1 = (uint32_t *)*unsignedPointer3;
        unsignedPointer4 = unsignedPointer3;
        if (unsignedPointer1 == (uint32_t *)0x0) {
          return (int32_t *)0x0;
        }
      }
      List_Remove(unsignedPointer4);
      unsignedPointer4[1] = 0;
      *unsignedPointer4 = 0;
      List_AddTail(&globalData_0057d758,unsignedPointer4);
    }
  }
  else if (*globalData_0057d758 != 0) {
    List_Remove(globalData_0057d758);
    pointerValue2[1] = 0;
    *pointerValue2 = 0;
    List_AddTail(&globalData_005bda28,pointerValue2);
    pointerValue2[2] = parameter1;
    return pointerValue2;
  }
  return (int32_t *)0x0;
}
