/*
 * Project I.G.I. (2000) - decompiled function 004D5FF0
 *
 * Name      : BoneObj_BlendTo
 * Module    : anim
 * Signature : uint32_t BoneObj_BlendTo(int32_t arg1, int32_t arg2, double arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 0.625, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_BlendTo(int32_t arg1, int32_t arg2, double arg3, uint32_t arg4)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  int32_t iVal4;
  uint32_t uVal5;

  ptrVal1 = *(int32_t **)(arg1 + 0x80);
  if ((ptrVal1 != (int32_t *)0x0) || (*(int32_t *)(arg1 + 0x74) != 0)) {
    if (1.0 <= arg3) {
      iVal2 = BoneObj_AllocFade();
      BoneObj_InitFade(iVal2,arg3,arg4);
      if (ptrVal1 == (int32_t *)0x0) {
        ptrVal3 = (int32_t *)BoneObj_AllocBlendNode();
        ptrVal3[7] = 1;
        ptrVal3[9] = 0;
        ptrVal3[10] = arg2;
        iVal4 = BoneObj_AllocBlendSource();
        BoneObj_SetBlendSource(iVal4,0,BoneObj_ParentOrientationCB,0,0,arg1);
        ptrVal3[8] = iVal4;
      }
      else {
        Task_Nothing(ptrVal1);
        ptrVal3 = ptrVal1;
        if (ptrVal1[9] != -1) {
          ptrVal3 = (int32_t *)BoneObj_AllocBlendNode();
          *ptrVal1 = (int32_t)ptrVal3;
          ptrVal3[8] = (int32_t)ptrVal1;
          ptrVal3[7] = 0;
        }
        ptrVal3[9] = 0;
        ptrVal3[10] = arg2;
      }
      ptrVal3[1] = 0;
      ptrVal3[2] = 0;
      ptrVal3[3] = (int32_t)BoneObj_FadeWeightCB;
      ptrVal3[4] = (int32_t)BoneObj_FadeFreeCB;
      ptrVal3[5] = (int32_t)BoneObj_FadeSelectCB;
      ptrVal3[6] = iVal2;
      *(int32_t **)(arg1 + 0x80) = ptrVal3;
      *(uint32_t *)(arg1 + 4) = *(uint32_t *)(arg1 + 4) | 0x10000;
      return;
    }
    if (ptrVal1 != (int32_t *)0x0) {
      BoneObj_DeleteBlendNode(ptrVal1);
    }
  }
  uVal5 = *(uint32_t *)(arg1 + 4) & 0xfffafeff;
  *(int32_t *)(arg1 + 0x80) = arg2;
  *(uint32_t *)(arg1 + 4) = uVal5;
  *(uint32_t *)(arg1 + 4) = uVal5 | 0x10000;
  return;
}
