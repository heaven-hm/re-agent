/*
 * Project I.G.I. (2000) - decompiled function 004F11A0
 *
 * Name      : TaskNote_Find
 * Module    : qtask
 * Signature : uint32_t * TaskNote_Find(int32_t arg1)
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

uint32_t * TaskNote_Find(int32_t arg1)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t iVal3;

  iVal3 = TaskRef_Hash(arg1);
  uPtr1 = (uint32_t *)(&globalData_00a70ca8)[iVal3 * 3];
  uPtr2 = *(uint32_t **)(&globalData_00a70ca8)[iVal3 * 3];
  do {
    if (uPtr2 == (uint32_t *)0x0) {
      return (uint32_t *)0x0;
    }
    if (*(int32_t *)uPtr1[2] == 0) {
      TaskNote_Free(uPtr1);
    }
    else if (*(int32_t *)uPtr1[2] == arg1) {
      return uPtr1;
    }
    uPtr1 = uPtr2;
    uPtr2 = (uint32_t *)*uPtr2;
  } while( true );
}
