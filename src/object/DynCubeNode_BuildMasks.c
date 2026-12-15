/*
 * Project I.G.I. (2000) - decompiled function 004CE910
 *
 * Name      : DynCubeNode_BuildMasks
 * Module    : object
 * Signature : uint32_t DynCubeNode_BuildMasks(uint32_t arg1, int32_t *arg2, uint32_t arg3, uint32_t *arg4)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCubeNode_BuildMasks(uint32_t arg1, int32_t *arg2, uint32_t arg3, uint32_t *arg4)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  double * dPtr6;
  int32_t * local_1c;
  double local_18;
  double local_10;
  double local_8;

  uVal4 = 0;
  local_1c = arg2 + 3;
  do {
    ptrVal1 = (int32_t *)*local_1c;
    if (ptrVal1 != (int32_t *)0x0) {
      iVal2 = *ptrVal1;
      uPtr5 = arg4;
      dPtr6 = &local_18;
      for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
        *(uint32_t *)dPtr6 = *uPtr5;
        uPtr5 = uPtr5 + 1;
        dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
      }
      local_18 = (double)(int32_t)(((uVal4 & 1) * 2 + -1) * iVal2) + local_18;
      local_10 = (double)(int32_t)(((uVal4 & 2) - 1) * iVal2) + local_10;
      local_8 = (double)(int32_t)((((int32_t)uVal4 >> 1 & 2U) - 1) * iVal2) + local_8;
      ((uint32_t (*)())DynCubeNode_BuildMasks)(arg1,ptrVal1,arg3,&local_18);
    }
    uVal4 = uVal4 + 1;
    local_1c = local_1c + 1;
  } while ((int32_t)uVal4 < 8);
  if (arg2[0xf] != 0) {
    CellMask_Free(arg2[0xf]);
  }
  if (*arg2 == 0x100000) {
    iVal2 = CellMask_Create(0x100,arg1,arg3,arg4,0x49800000);
    arg2[0xf] = iVal2;
  }
  return;
}
