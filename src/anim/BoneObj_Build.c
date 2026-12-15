/*
 * Project I.G.I. (2000) - decompiled function 004D2EC0
 *
 * Name      : BoneObj_Build
 * Module    : anim
 * Signature : uint32_t BoneObj_Build(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_Build(uint32_t arg1, int32_t arg2)
{
  float fVal1;
  int32_t * ptrVal2;
  float * fPtr3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t local_4;

  iVal4 = 0;
  iVal5 = 0;
  if (0 < *globalData_00a54638) {
    local_4 = 0;
    ptrVal2 = globalData_00a54638;
    do {
      if (*(int32_t *)(ptrVal2[1] + iVal5 * 4) == arg2) {
        ptrVal2 = (int32_t *)(iVal4 + globalData_00a5467c);
        Bone_Init(ptrVal2,arg1);
        *ptrVal2 = iVal5;
        fPtr3 = (float *)(globalData_00a54638[2] + local_4);
        ptrVal2[2] = (int32_t)*fPtr3;
        ptrVal2[3] = (int32_t)fPtr3[1];
        ptrVal2[4] = (int32_t)fPtr3[2];
        fVal1 = (float)ptrVal2[2];
        ptrVal2[5] = (int32_t)SQRT((float)ptrVal2[4] * (float)ptrVal2[4] +
                              (float)ptrVal2[3] * (float)ptrVal2[3] + fVal1 * fVal1);
        ((uint32_t (*)())BoneObj_Build)(ptrVal2,iVal5);
        ptrVal2 = globalData_00a54638;
      }
      iVal5 = iVal5 + 1;
      iVal4 = iVal4 + 0x84;
      local_4 = local_4 + 0xc;
    } while (iVal5 < *ptrVal2);
  }
  return;
}
