/*
 * Project I.G.I. (2000) - decompiled function 004883C0
 *
 * Name      : GuardTemplate_New
 * Module    : ai
 * Signature : uint32_t * GuardTemplate_New(int32_t parameter1,int32_t parameter2)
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

uint32_t * GuardTemplate_New(int32_t parameter1,int32_t parameter2)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;

  unsignedPointer1 = (uint32_t *)Mem_Alloc(0x2c,4);
  unsignedPointer1[10] = 0;
  unsignedPointer1[9] = 0;
  unsignedValue2 = Task_GetId(parameter2);
  unsignedPointer1[8] = unsignedValue2;
  *(uint16_t *)(unsignedPointer1 + 7) = *(uint16_t *)(parameter2 + 0x1c);
  unsignedPointer1[5] = parameter1;
  unsignedPointer1[1] = 0;
  *unsignedPointer1 = 0;
  unsignedPointer1[2] = unsignedPointer1 + 3;
  unsignedPointer1[4] = unsignedPointer1 + 2;
  unsignedPointer1[3] = 0;
  if (parameter1 != 0) {
    List_AddTail(parameter1 + 8,unsignedPointer1);
  }
  return unsignedPointer1;
}
