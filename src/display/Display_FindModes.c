/*
 * Project I.G.I. (2000) - decompiled function 00491980
 *
 * Name      : Display_FindModes
 * Module    : display
 * Signature : int32_t Display_FindModes(int32_t arg1, uint32_t arg2, CodePointer *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

int32_t Display_FindModes(int32_t arg1, uint32_t arg2, CodePointer *arg3)
{
  bool bVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  int32_t local_4;

  iVal2 = 0;
  iVal3 = 0;
  local_4 = 0;
  if (globalData_00c10384 < 1) {
    return 0;
  }
  ptrVal4 = &globalData_00bcae28;
  do {
    bVal1 = true;
    if (arg1 == 0) {
label_004919ec:
      if (arg3 != (CodePointer *)0x0) {
        (*arg3)(ptrVal4 + -2);
        iVal2 = local_4;
      }
      iVal2 = iVal2 + 1;
      local_4 = iVal2;
    }
    else {
      if (((arg2 & 1) != 0) && (*(int32_t *)(arg1 + 4) != ptrVal4[-1])) {
        bVal1 = false;
      }
      if (((arg2 & 2) != 0) && (*(int32_t *)(arg1 + 8) != *ptrVal4)) {
        bVal1 = false;
      }
      if (((arg2 & 4) != 0) && (*(int32_t *)(arg1 + 0x10) != ptrVal4[2])) {
        bVal1 = false;
      }
      if ((((arg2 & 8) == 0) || (*(int32_t *)(arg1 + 0x18) == ptrVal4[4])) && (bVal1))
      goto label_004919ec;
    }
    iVal3 = iVal3 + 1;
    ptrVal4 = ptrVal4 + 0x47;
    if (globalData_00c10384 <= iVal3) {
      return iVal2;
    }
  } while( true );
}
