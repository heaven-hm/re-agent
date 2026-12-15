/*
 * Project I.G.I. (2000) - decompiled function 004CE5C0
 *
 * Name      : DynCube_UpdateSlotCounts
 * Module    : object
 * Signature : uint32_t DynCube_UpdateSlotCounts(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_UpdateSlotCounts(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t * uPtr3;

  if (*(int32_t *)(arg1 + 0x100 + arg2 * 4) != globalData_00536148) {
    uPtr3 = (uint32_t *)(arg1 + 0x118 + arg2 * 0x1fc);
    for (iVal2 = 0x7f; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr3 = 0;
      uPtr3 = uPtr3 + 1;
    }
    uVal1 = DynCube_GetRoot(arg1,arg2);
    DynCube_CountSlots(arg1,uVal1);
    *(int32_t *)(arg1 + 0x100 + arg2 * 4) = globalData_00536148;
  }
  return;
}
