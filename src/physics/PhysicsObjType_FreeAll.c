/*
 * Project I.G.I. (2000) - decompiled function 004EE3B0
 *
 * Name      : PhysicsObjType_FreeAll
 * Module    : physics
 * Signature : void PhysicsObjType_FreeAll(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObjType_FreeAll(void)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint16_t *localValue_4;

  integerValue1 = PhysicsObjType_GetCount();
  integerValue2 = 0;
  if (0 < integerValue1) {
    do {
      localValue_4 = (uint16_t *)PhysicsObjType_Get(integerValue2);
      (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054dc32 * 0x180 + (uint32_t)*localValue_4])(0,&localValue_4);
      integerValue2 = integerValue2 + 1;
    } while (integerValue2 < integerValue1);
  }
  globalData_00a5efd8 = 0;
  return;
}
