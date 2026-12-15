/*
 * Project I.G.I. (2000) - decompiled function 004EE3B0
 *
 * Name      : PhysicsObjType_FreeAll
 * Module    : physics
 * Signature : uint32_t PhysicsObjType_FreeAll(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t PhysicsObjType_FreeAll(void)
{
  int32_t count;
  int32_t intValue2;
  uint16_t * get;

  count = PhysicsObjType_GetCount();
  intValue2 = 0;
  if (0 < count) {
    do {
      get = (uint16_t *)PhysicsObjType_Get(intValue2);
      (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054dc32 * 0x180 + (uint32_t)*get])(0,&get);
      intValue2 = intValue2 + 1;
    } while (intValue2 < count);
  }
  globalData_00a5efd8 = 0;
  return 0;
}
