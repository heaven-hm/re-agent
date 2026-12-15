/*
 * Project I.G.I. (2000) - decompiled function 004D31C0
 *
 * Name      : BoneObj_GetBranchPosition
 * Module    : anim
 * Signature : uint32_t BoneObj_GetBranchPosition(uint32_t arg1, uint32_t arg2, int32_t *arg3)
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

uint32_t BoneObj_GetBranchPosition(uint32_t arg1, uint32_t arg2, int32_t *arg3)
{
  CodePointer * cPtr1;
  uint32_t uVal2;

  uVal2 = 0;
  if (*arg3 == 1) {
    cPtr1 = *(CodePointer **)arg3[1];
    if (cPtr1 != (CodePointer *)0x0) {
      uVal2 = (*cPtr1)(arg1,arg2,((uint32_t *)arg3[1])[4]);
      return uVal2;
    }
  }
  else if (*arg3 == 0) {
    uVal2 = BoneBlend_GetMotion(arg1,arg2,arg3[1]);
  }
  return uVal2;
}
