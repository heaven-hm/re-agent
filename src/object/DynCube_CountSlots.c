/*
 * Project I.G.I. (2000) - decompiled function 004CE530
 *
 * Name      : DynCube_CountSlots
 * Module    : object
 * Signature : uint32_t DynCube_CountSlots(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_CountSlots(int32_t arg1, int32_t arg2)
{
  int16_t * sPtr1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  int32_t iVal5;
  int32_t iVal6;

  ptrVal4 = (int32_t *)(arg2 + 0xc);
  iVal6 = 8;
  do {
    if (*ptrVal4 != 0) {
      ((uint32_t (*)())DynCube_CountSlots)(arg1,*ptrVal4);
    }
    ptrVal4 = ptrVal4 + 1;
    iVal6 = iVal6 + -1;
  } while (iVal6 != 0);
  for (iVal6 = *(int32_t *)(arg2 + 0x2c); iVal6 != 0; iVal6 = *(int32_t *)(iVal6 + 0x58)) {
    iVal2 = 0;
    iVal5 = 0;
    iVal3 = 0xfe;
    do {
      sPtr1 = (int16_t *)(arg1 + 0x118 + (iVal2 + *(int32_t *)(arg2 + 0x34) * 0xfe) * 2);
      *sPtr1 = *sPtr1 + (uint16_t)((&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(iVal6 + 0x1c) + iVal5] != 0);
      iVal2 = iVal2 + 1;
      iVal5 = iVal5 + 0x180;
      iVal3 = iVal3 + -1;
    } while (iVal3 != 0);
  }
  return;
}
