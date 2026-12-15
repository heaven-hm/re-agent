/*
 * Project I.G.I. (2000) - decompiled function 004D62B0
 *
 * Name      : Anim_FadeOut
 * Module    : anim
 * Signature : uint32_t Anim_FadeOut(int32_t arg1, int32_t arg2, double arg3)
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

uint32_t Anim_FadeOut(int32_t arg1, int32_t arg2, double arg3)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  float fVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t * ptrVal6;

  fVal3 = (arg3 * 4800.0) / globalData_00a54658;
  ptrVal2 = *(int32_t **)(*(int32_t *)(arg1 + 8) + 0x80 + arg2 * 0x84);
  iVal1 = *(int32_t *)(arg1 + 8) + arg2 * 0x84;
  if (1.0 <= fVal3) {
    if (ptrVal2 != (int32_t *)0x0) {
      Task_Nothing(ptrVal2);
      iVal4 = BoneObj_AllocFade();
      BoneObj_InitFade(iVal4,fVal3,2);
      *(uint32_t *)(iVal1 + 4) = *(uint32_t *)(iVal1 + 4) | 0x10000;
      iVal5 = BoneObj_AllocBlendSource();
      BoneObj_SetBlendSource(iVal5,0,BoneObj_ParentOrientationCB,0,0,iVal1);
      ptrVal6 = ptrVal2;
      if (ptrVal2[9] != -1) {
        ptrVal6 = (int32_t *)BoneObj_AllocBlendNode();
        *ptrVal2 = (int32_t)ptrVal6;
        ptrVal6[8] = (int32_t)ptrVal2;
        ptrVal6[7] = 0;
      }
      ptrVal6[10] = iVal5;
      ptrVal6[9] = 1;
      ptrVal6[3] = (int32_t)BoneObj_FadeWeightCB;
      ptrVal6[4] = (int32_t)BoneObj_FadeFreeCB;
      ptrVal6[5] = (int32_t)BoneObj_FadeSelectCB;
      ptrVal6[6] = iVal4;
      *(int32_t **)(iVal1 + 0x80) = ptrVal6;
    }
  }
  else if (ptrVal2 != (int32_t *)0x0) {
    BoneObj_DeleteBlendNode(ptrVal2);
    *(uint32_t *)(iVal1 + 0x80) = 0;
    return;
  }
  return;
}
