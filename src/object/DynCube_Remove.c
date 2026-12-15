/*
 * Project I.G.I. (2000) - decompiled function 004C7560
 *
 * Name      : DynCube_Remove
 * Module    : object
 * Signature : uint32_t DynCube_Remove(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_Remove(int32_t arg1, int32_t arg2)
{
  int16_t * sPtr1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;

  iVal3 = arg2;
  iVal2 = *(int32_t *)(arg2 + 0x50);
  iVal5 = 0;
  *(uint32_t *)(arg1 + 0xe8 + *(int32_t *)(iVal2 + 0x34) * 4) = 0;
  DynCubeNode_Unlink(iVal2,arg2);
  DynCube_Prune(arg1,iVal2);
  iVal4 = 0;
  arg2 = 0xfe;
  do {
    sPtr1 = (int16_t *)(arg1 + 0x118 + (iVal4 + *(int32_t *)(iVal2 + 0x34) * 0xfe) * 2);
    *sPtr1 = *sPtr1 - (uint16_t)((&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(iVal3 + 0x1c) + iVal5] != 0);
    iVal4 = iVal4 + 1;
    iVal5 = iVal5 + 0x180;
    arg2 = arg2 + -1;
  } while (arg2 != 0);
  *(uint32_t *)(iVal3 + 0x50) = 0;
  return;
}
