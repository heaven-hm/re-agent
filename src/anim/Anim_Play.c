/*
 * Project I.G.I. (2000) - decompiled function 004D61D0
 *
 * Name      : Anim_Play
 * Module    : anim
 * Signature : uint32_t Anim_Play(uint32_t *arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, double arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t Anim_Play(uint32_t *arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, double arg5)
{
  int32_t iVal1;
  int32_t iVal2;
  float fVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t uVal6;

  fVal3 = (arg5 * 4800.0) / globalData_00a54658;
  iVal1 = arg1[2] + arg2 * 0x84;
  iVal2 = *(int32_t *)(iVal1 + 0x80);
  uVal4 = BoneObj_NewAnimSource(*arg1,arg2,arg3,arg4);
  if ((iVal2 != 0) || (*(int32_t *)(iVal1 + 0x74) != 0)) {
    if (1.0 <= fVal3) {
      BoneObj_FadeIn(iVal1,uVal4,fVal3,0);
      *(uint32_t *)(iVal1 + 4) = *(uint32_t *)(iVal1 + 4) | 0x20000;
      return;
    }
    if (iVal2 != 0) {
      BoneObj_DeleteBlendNode(iVal2);
    }
  }
  uVal5 = BoneObj_AllocBlendNode();
  BoneObj_SetBlendNode(uVal5,0,1,uVal4,0xffffffff,0,0,0,0,0,0,0);
  uVal6 = *(uint32_t *)(iVal1 + 4) & 0xfffafeff;
  *(uint32_t *)(iVal1 + 0x80) = uVal5;
  *(uint32_t *)(iVal1 + 4) = uVal6;
  *(uint32_t *)(iVal1 + 4) = uVal6 | 0x20000;
  return;
}
