/*
 * Project I.G.I. (2000) - decompiled function 004D57C0
 *
 * Name      : BoneObj_FreeOrientation
 * Module    : anim
 * Signature : uint32_t BoneObj_FreeOrientation(int32_t arg1)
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

uint32_t BoneObj_FreeOrientation(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;

  iVal1 = *(int32_t *)(globalData_00a5461c + arg1);
  globalData_00a54610 = globalData_00a54610 + -1;
  if (iVal1 != globalData_00a54610) {
    iVal4 = *(int32_t *)(globalData_00a5460c + globalData_00a54610 * 4) * globalData_00a54618 + globalData_00a54608;
    uVal2 = *(uint32_t *)(globalData_00a5460c + iVal1 * 4);
    iVal3 = *(int32_t *)(globalData_00a5461c + iVal4);
    *(uint32_t *)(globalData_00a5460c + iVal1 * 4) = *(uint32_t *)(globalData_00a5460c + iVal3 * 4);
    *(uint32_t *)(globalData_00a5460c + iVal3 * 4) = uVal2;
    *(int32_t *)(globalData_00a5461c + iVal4) = iVal1;
  }
  return;
}
