/*
 * Project I.G.I. (2000) - decompiled function 004D3020
 *
 * Name      : BoneBlend_GetMotion
 * Module    : anim
 * Signature : uint32_t BoneBlend_GetMotion(uint32_t *arg1, uint32_t *arg2, int32_t arg3)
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

uint32_t BoneBlend_GetMotion(uint32_t *arg1, uint32_t *arg2, int32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  long double fVal4;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  uVal1 = BoneObj_GetBlendBranch(arg3,0);
  iVal2 = BoneObj_GetBranchPosition(&local_30,&local_24,uVal1);
  uVal1 = BoneObj_GetBlendBranch(arg3,1);
  iVal3 = BoneObj_GetBranchPosition(&local_18,&local_c,uVal1);
  if ((iVal2 == 0) && (iVal3 == 0)) {
    return 0;
  }
  if (iVal2 == 0) {
    if (iVal3 != 0) {
      if (arg1 != (uint32_t *)0x0) {
        *arg1 = local_18;
        arg1[1] = local_14;
        arg1[2] = local_10;
      }
      if (arg2 != (uint32_t *)0x0) {
        *arg2 = local_c;
        arg2[1] = local_8;
        arg2[2] = local_4;
      }
    }
  }
  else if (iVal3 == 0) {
    if (arg1 != (uint32_t *)0x0) {
      *arg1 = local_30;
      arg1[1] = local_2c;
      arg1[2] = local_28;
    }
    if (arg2 != (uint32_t *)0x0) {
      *arg2 = local_24;
      arg2[1] = local_20;
      arg2[2] = local_1c;
      return 1;
    }
  }
  else {
    fVal4 = (long double)(**(CodePointer **)(arg3 + 0xc))(*(uint32_t *)(arg3 + 0x18));
    if (arg1 != (uint32_t *)0x0) {
      BoneObj_LerpVec(arg1,&local_30,&local_18,(float)fVal4);
    }
    if (arg2 != (uint32_t *)0x0) {
      BoneObj_LerpVec(arg2,&local_24,&local_c,(float)fVal4);
      return 1;
    }
  }
  return 1;
}
