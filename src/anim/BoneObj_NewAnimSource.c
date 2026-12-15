/*
 * Project I.G.I. (2000) - decompiled function 004D47D0
 *
 * Name      : BoneObj_NewAnimSource
 * Module    : anim
 * Signature : uint32_t BoneObj_NewAnimSource(int32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4)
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

uint32_t BoneObj_NewAnimSource(int32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4)
{
  uint32_t uVal1;
  uint32_t uVal2;
  uint32_t uVal3;

  uVal2 = BoneObj_AllocBlendSource();
  uVal1 = *(uint32_t *)((&globalData_00a538f4)[arg1 * 10] + arg3 * 4);
  uVal3 = BoneObj_AllocAnimInst();
  BoneObj_InitAnimInst(uVal3,uVal1,arg4 | 0x8000,arg1,arg2,arg3);
  BoneObj_SetBlendSource
            (uVal2,BoneObj_AnimPositionCB,BoneObj_AnimOrientationCB,BoneObj_AnimEventsCB,
             BoneObj_AnimFreeCB,uVal3);
  return uVal2;
}
