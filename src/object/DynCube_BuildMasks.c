/*
 * Project I.G.I. (2000) - decompiled function 004CE830
 *
 * Name      : DynCube_BuildMasks
 * Module    : object
 * Signature : uint32_t DynCube_BuildMasks(int32_t arg1, int32_t arg2)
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

uint32_t DynCube_BuildMasks(int32_t arg1, int32_t arg2)
{
  uint32_t * uPtr1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint8_t bVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  double local_58;
  double local_50;
  double local_48;
  uint32_t local_40 [12];
  uint8_t local_10;

  local_58 = (double)-*(int32_t *)(arg1 + 0xde0);
  bVal5 = 0;
  local_50 = (double)-*(int32_t *)(arg1 + 0xde4);
  local_48 = (double)-*(int32_t *)(arg1 + 0xde8);
  if ((arg2 == 0) && (*(uint32_t *)(arg1 + 0xdf0) = 1, globalData_0054876c != 0)) {
    uPtr1 = *(uint32_t **)(arg1 + 0x10);
    uPtr6 = uPtr1;
    uPtr7 = local_40;
    for (iVal4 = 0x10; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr7 = *uPtr6;
      uPtr6 = uPtr6 + 1;
      uPtr7 = uPtr7 + 1;
    }
    local_10 = 0;
    uVal3 = 7;
    uPtr7 = local_40 + 3;
    uPtr6 = uPtr1 + 10;
    do {
      uVal2 = *uPtr6;
      uPtr6 = uPtr6 + -1;
      *uPtr7 = uVal2;
      uPtr7 = uPtr7 + 1;
      local_10 = local_10 | (*(uint8_t *)(uPtr1 + 0xc) >> (bVal5 & 0x1f) & 1) << ((uint8_t)uVal3 & 0x1f);
      bVal5 = bVal5 + 1;
      uVal3 = uVal3 - 1;
    } while (uVal3 < 0x80000000);
    CellMask_Disable();
    DynCubeNode_BuildMasks(arg1,local_40,0,&local_58);
    CellMask_Enable();
  }
  return;
}
