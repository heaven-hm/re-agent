/*
 * Project I.G.I. (2000) - decompiled function 004D2FB0
 *
 * Name      : BoneObj_GetRootMotion
 * Module    : anim
 * Signature : uint32_t BoneObj_GetRootMotion(uint32_t *arg1, uint32_t *arg2, int32_t arg3)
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

uint32_t BoneObj_GetRootMotion(uint32_t *arg1, uint32_t *arg2, int32_t arg3)
{
  int32_t iVal1;

  iVal1 = *(int32_t *)(*(int32_t *)(arg3 + 8) + 0x80);
  if (iVal1 == 0) {
    if (arg1 != (uint32_t *)0x0) {
      *arg1 = 0;
      arg1[1] = 0;
      arg1[2] = 0;
    }
    if (arg2 != (uint32_t *)0x0) {
      *arg2 = 0;
      arg2[1] = 0;
      arg2[2] = 0;
    }
  }
  else {
    iVal1 = BoneBlend_GetMotion(arg1,arg2,iVal1);
    if (iVal1 == 0) {
      if (arg1 != (uint32_t *)0x0) {
        *arg1 = 0;
        arg1[1] = 0;
        arg1[2] = 0;
      }
      if (arg2 != (uint32_t *)0x0) {
        *arg2 = 0;
        arg2[1] = 0;
        arg2[2] = 0;
        return;
      }
    }
  }
  return;
}
