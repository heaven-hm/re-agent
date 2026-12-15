/*
 * Project I.G.I. (2000) - decompiled function 004D3210
 *
 * Name      : BoneObj_GetEvents
 * Module    : anim
 * Signature : uint32_t BoneObj_GetEvents(uint32_t arg1, int32_t *arg2)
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

uint32_t BoneObj_GetEvents(uint32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t local_4;

  uVal3 = 0;
  local_4 = (&globalData_00a542f0)[*arg2 * 3];
  if (local_4 < 1) {
    return 0;
  }
  iVal1 = 0;
  do {
    iVal2 = iVal1 + arg2[2];
    if (*(int32_t *)(iVal2 + 0x80) != 0) {
      *(uint32_t *)(iVal2 + 4) = *(uint32_t *)(iVal2 + 4) & 0xfffeffff;
      uVal3 = BoneObj_GetNodeEvents(arg1,uVal3,iVal2,*(int32_t *)(iVal2 + 0x80));
      BoneObj_PruneBone(iVal2);
      if (*(int32_t *)(iVal2 + 0x80) == 0) {
        *(uint32_t *)(iVal2 + 4) = *(uint32_t *)(iVal2 + 4) & 0xfff87eff;
      }
    }
    iVal1 = iVal1 + 0x84;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return uVal3;
}
