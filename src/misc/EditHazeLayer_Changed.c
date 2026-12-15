/*
 * Project I.G.I. (2000) - decompiled function 0052B1D0
 *
 * Name      : EditHazeLayer_Changed
 * Module    : misc
 * Signature : uint32_t EditHazeLayer_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t EditHazeLayer_Changed(int32_t arg1)
{
  double * dPtr1;
  double dVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  uint32_t * uPtr9;
  double * dPtr10;
  uint32_t local_38;
  double local_20;
  double local_18;
  double local_10;

  iVal3 = 0x40000000 >> ((uint8_t)*(uint32_t *)(arg1 + 0x70) & 0x1f);
  uPtr9 = (uint32_t *)(arg1 + 0x28);
  dPtr10 = &local_20;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *(uint32_t *)dPtr10 = *uPtr9;
    uPtr9 = uPtr9 + 1;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
  }
  local_38 = (uint32_t)(int64_t)ROUND(local_20);
  uVal4 = iVal3 * -2;
  uVal7 = local_38 & uVal4;
  dPtr10 = (double *)(arg1 + 0x40);
  *dPtr10 = (double)(int32_t)uVal7;
  local_38 = (uint32_t)(int64_t)ROUND(local_18);
  uVal8 = local_38 & uVal4;
  *(double *)(arg1 + 0x48) = (double)(int32_t)uVal8;
  local_38 = (uint32_t)(int64_t)ROUND(local_10);
  dPtr1 = (double *)(arg1 + 0x58);
  *(double *)(arg1 + 0x50) = (double)(int32_t)(local_38 & uVal4);
  dVal2 = (double)(iVal3 * 2);
  *dPtr1 = dVal2 + (double)(int32_t)uVal7;
  *(double *)(arg1 + 0x60) = dVal2 + (double)(int32_t)uVal8;
  *(double *)(arg1 + 0x68) = dVal2 + (double)(int32_t)(local_38 & uVal4);
  dVal2 = *(double *)(arg1 + 0x80) + *(double *)(arg1 + 0x38);
  if (*(int32_t *)(arg1 + 0x20) == 0) {
    uVal5 = HazeLayer_New(dPtr10,dPtr1,0,*(uint32_t *)(arg1 + 0x74),
                          *(double *)(arg1 + 0x78) + *(double *)(arg1 + 0x38),dVal2);
    *(uint32_t *)(arg1 + 0x20) = uVal5;
    return;
  }
  HazeLayer_Set(*(int32_t *)(arg1 + 0x20),dPtr10,dPtr1,0,*(uint32_t *)(arg1 + 0x74),
                *(double *)(arg1 + 0x78) + *(double *)(arg1 + 0x38),dVal2);
  return;
}
