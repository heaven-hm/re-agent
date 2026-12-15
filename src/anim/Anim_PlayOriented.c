/*
 * Project I.G.I. (2000) - decompiled function 004D6130
 *
 * Name      : Anim_PlayOriented
 * Module    : anim
 * Signature : uint32_t Anim_PlayOriented(uint32_t *arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5, uint32_t arg6, double arg7)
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

uint32_t Anim_PlayOriented(uint32_t *arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5, uint32_t arg6, double arg7)
{
  int32_t iVal1;
  float fVal2;
  uint32_t uVal3;
  uint32_t uVal4;

  fVal2 = (arg7 * 4800.0) / globalData_00a54658;
  iVal1 = arg1[2] + arg2 * 0x84;
  if (arg5 < 0) {
    uVal3 = BoneObj_NewParentSource(iVal1);
  }
  else {
    uVal3 = BoneObj_NewAnimSource(*arg1,arg2,arg5,arg6);
  }
  uVal4 = BoneObj_NewOrientationSource(arg2,arg3,arg4);
  uVal3 = BoneObj_NewBlendNode(1,uVal4,1,uVal3,0,0,0,0,0,0);
  BoneObj_BlendTo(iVal1,uVal3,fVal2,0);
  *(uint32_t *)(iVal1 + 4) = *(uint32_t *)(iVal1 + 4) | 0x20000;
  return;
}
