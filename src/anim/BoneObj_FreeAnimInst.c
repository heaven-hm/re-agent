/*
 * Project I.G.I. (2000) - decompiled function 004D5090
 *
 * Name      : BoneObj_FreeAnimInst
 * Module    : anim
 * Signature : uint32_t BoneObj_FreeAnimInst(int32_t arg1)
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

uint32_t BoneObj_FreeAnimInst(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;

  ptrVal1 = *(int32_t **)(arg1 + 0x30);
  if (ptrVal1 != (int32_t *)0x0) {
    iVal4 = *ptrVal1 * 0x28;
    iVal2 = *(int32_t *)(*(int32_t *)(&globalData_00a5390c + iVal4) + (int32_t)ptrVal1);
    *(int32_t *)(&globalData_00a53900 + iVal4) = *(int32_t *)(&globalData_00a53900 + iVal4) + -1;
    iVal4 = **(int32_t **)(arg1 + 0x30) * 0x28;
    if (iVal2 != *(int32_t *)(&globalData_00a53900 + iVal4)) {
      iVal5 = *(int32_t *)(&globalData_00a538fc + iVal4);
      iVal6 = *(int32_t *)(iVal5 + *(int32_t *)(&globalData_00a53900 + iVal4) * 4) *
              *(int32_t *)(&globalData_00a53908 + iVal4) + *(int32_t *)(&globalData_00a538f8 + iVal4);
      uVal3 = *(uint32_t *)(iVal5 + iVal2 * 4);
      iVal4 = *(int32_t *)(*(int32_t *)(&globalData_00a5390c + iVal4) + iVal6);
      *(uint32_t *)(iVal5 + iVal2 * 4) = *(uint32_t *)(iVal5 + iVal4 * 4);
      *(uint32_t *)(*(int32_t *)(&globalData_00a538fc + **(int32_t **)(arg1 + 0x30) * 0x28) + iVal4 * 4) =
           uVal3;
      *(int32_t *)(*(int32_t *)(&globalData_00a5390c + **(int32_t **)(arg1 + 0x30) * 0x28) + iVal6) = iVal2;
    }
  }
  globalData_00a54628 = globalData_00a54628 + -1;
  iVal2 = *(int32_t *)(globalData_00a54634 + arg1);
  if (iVal2 != globalData_00a54628) {
    iVal5 = *(int32_t *)(globalData_00a54624 + globalData_00a54628 * 4) * globalData_00a54630 + globalData_00a54620;
    uVal3 = *(uint32_t *)(globalData_00a54624 + iVal2 * 4);
    iVal4 = *(int32_t *)(globalData_00a54634 + iVal5);
    *(uint32_t *)(globalData_00a54624 + iVal2 * 4) = *(uint32_t *)(globalData_00a54624 + iVal4 * 4);
    *(uint32_t *)(globalData_00a54624 + iVal4 * 4) = uVal3;
    *(int32_t *)(globalData_00a54634 + iVal5) = iVal2;
  }
  return;
}
