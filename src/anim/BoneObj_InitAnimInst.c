/*
 * Project I.G.I. (2000) - decompiled function 004D4F60
 *
 * Name      : BoneObj_InitAnimInst
 * Module    : anim
 * Signature : uint32_t BoneObj_InitAnimInst(uint32_t *arg1, uint32_t *arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_InitAnimInst(uint32_t *arg1, uint32_t *arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6)
{
  uint32_t * uPtr1;
  int32_t * ptrVal2;
  float fVal3;
  int32_t iVal4;
  int32_t iVal5;

  iVal4 = arg4 * 0x28;
  if (*(int32_t *)(&globalData_00a53910 + iVal4) == 0) {
    arg1[0xc] = 0;
  }
  else {
    iVal5 = *(int32_t *)(*(int32_t *)(&globalData_00a538fc + iVal4) + *(int32_t *)(&globalData_00a53900 + iVal4) * 4) *
            *(int32_t *)(&globalData_00a53908 + iVal4) + *(int32_t *)(&globalData_00a538f8 + iVal4);
    *(int32_t *)(*(int32_t *)(&globalData_00a5390c + iVal4) + iVal5) = *(int32_t *)(&globalData_00a53900 + iVal4);
    *(int32_t *)(&globalData_00a53900 + iVal4) = *(int32_t *)(&globalData_00a53900 + iVal4) + 1;
    arg1[0xc] = iVal5;
    *(int32_t *)(iVal5 + 0xc) = iVal5 + 0x10;
    *(int32_t *)arg1[0xc] = arg4;
    *(uint32_t *)(arg1[0xc] + 4) = 0;
    *(uint32_t *)(arg1[0xc] + 8) = 0;
    iVal4 = (&globalData_00a542f0)[arg4 * 3];
    iVal5 = 0;
    if (0 < iVal4) {
      do {
        iVal5 = iVal5 + 1;
        *(uint32_t *)(*(int32_t *)(arg1[0xc] + 0xc) + -4 + iVal5 * 4) = 0;
      } while (iVal5 < iVal4);
    }
  }
  *arg1 = arg5;
  arg1[1] = arg6;
  arg1[3] = arg2;
  arg1[7] = 0;
  arg1[8] = 0;
  arg1[9] = 0;
  arg1[2] = arg3;
  ptrVal2 = (int32_t *)arg2[2];
  if ((arg3 & 2) == 0) {
    uPtr1 = (uint32_t *)ptrVal2[1];
    arg1[4] = *uPtr1;
    arg1[5] = uPtr1[1];
    arg1[6] = uPtr1[2];
    fVal3 = globalData_00a54658;
    arg1[0xb] = 0;
    arg1[10] = fVal3;
    return;
  }
  uPtr1 = (uint32_t *)(ptrVal2[1] + -0x28 + *ptrVal2 * 0x28);
  arg1[4] = *uPtr1;
  arg1[5] = uPtr1[1];
  arg1[6] = uPtr1[2];
  arg1[10] = -globalData_00a54658;
  arg1[0xb] = *arg2;
  return;
}
