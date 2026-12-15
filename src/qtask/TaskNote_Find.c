/*
 * Project I.G.I. (2000) - decompiled function 004F11A0
 *
 * Name      : TaskNote_Find
 * Module    : qtask
 * Signature : uint32_t * TaskNote_Find(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t * TaskNote_Find(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;

  integerValue3 = TaskRef_Hash(parameter1);
  unsignedPointer1 = (uint32_t *)(&globalData_00a70ca8)[integerValue3 * 3];
  unsignedPointer2 = *(uint32_t **)(&globalData_00a70ca8)[integerValue3 * 3];
  do {
    if (unsignedPointer2 == (uint32_t *)0x0) {
      return (uint32_t *)0x0;
    }
    if (*(int32_t *)unsignedPointer1[2] == 0) {
      Script_ParseEnumReal32(unsignedPointer1);
    }
    else if (*(int32_t *)unsignedPointer1[2] == parameter1) {
      return unsignedPointer1;
    }
    unsignedPointer1 = unsignedPointer2;
    unsignedPointer2 = (uint32_t *)*unsignedPointer2;
  } while( true );
}
