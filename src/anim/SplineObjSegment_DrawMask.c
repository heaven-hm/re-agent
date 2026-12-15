/*
 * Project I.G.I. (2000) - decompiled function 004E3FC0
 *
 * Name      : SplineObjSegment_DrawMask
 * Module    : anim
 * Signature : uint32_t SplineObjSegment_DrawMask(int32_t arg1, uint32_t *arg2)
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

uint32_t SplineObjSegment_DrawMask(int32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  float * fPtr2;
  float * fPtr3;
  double * dPtr4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t * piStack_40;
  int32_t local_3c;
  int32_t local_38;
  float * stackFPtr_34;
  float stackF_30;
  float stackF_2c;
  float stackF_28;
  float stackF_24;
  float stackF_20;
  float stackF_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;

  local_38 = 1;
  if (*(int32_t *)(arg1 + 0x6c) != 0) {
    uVal5 = DynCubeObj_GetMaskVisibleEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
                (arg1,&local_38);
    }
    if (local_38 != 0) {
      local_18 = *(uint32_t *)(arg1 + 0x20);
      local_14 = *(uint32_t *)(arg1 + 0x24);
      local_10 = *(uint32_t *)(arg1 + 0x28);
      local_c = *(uint32_t *)(arg1 + 0x2c);
      local_3c = 0;
      piStack_40 = *(int32_t **)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0x6c) +
                                                       *(int32_t *)(arg1 + 0xa4) * 4) + 0xc) + 0xc) +
                            0x2c);
      do {
        iVal6 = SplineMesh_GetVerts(arg1,*(uint32_t *)(arg1 + 0xa4),local_3c,1,0,0);
        iVal7 = 0;
        if (0 < *piStack_40) {
          do {
            stackF_2c = ((float)(int32_t)arg2[1] * 0.5) / (float)arg2[3];
            iVal1 = piStack_40[4] + iVal7 * 8;
            fPtr2 = (float *)(iVal6 + (uint32_t)*(uint16_t *)(piStack_40[4] + iVal7 * 8) * 0xc);
            stackFPtr_34 = (float *)(iVal6 + (uint32_t)*(uint16_t *)(iVal1 + 2) * 0xc);
            dPtr4 = (double *)arg2[2];
            fPtr3 = (float *)(iVal6 + (uint32_t)*(uint16_t *)(iVal1 + 4) * 0xc);
            stackF_20 = stackF_2c *
                        (((*fPtr2 + (float)(double)((uint64_t)(((uint64_t)(local_14) << 32) | ((uint64_t)(local_18) & 0xFFFFFFFFULL)))) - (float)*dPtr4) +
                        (float)arg2[3]);
            stackF_1c = stackF_2c *
                        (((fPtr2[1] + (float)(double)((uint64_t)(((uint64_t)(local_c) << 32) | ((uint64_t)(local_10) & 0xFFFFFFFFULL)))) - (float)dPtr4[1]
                         ) + (float)arg2[3]);
            stackF_28 = stackF_2c *
                        (((*stackFPtr_34 + (float)(double)((uint64_t)(((uint64_t)(local_14) << 32) | ((uint64_t)(local_18) & 0xFFFFFFFFULL)))) -
                         (float)*dPtr4) + (float)arg2[3]);
            stackF_24 = stackF_2c *
                        (((stackFPtr_34[1] + (float)(double)((uint64_t)(((uint64_t)(local_c) << 32) | ((uint64_t)(local_10) & 0xFFFFFFFFULL)))) -
                         (float)dPtr4[1]) + (float)arg2[3]);
            stackF_30 = stackF_2c *
                        (((*fPtr3 + (float)(double)((uint64_t)(((uint64_t)(local_14) << 32) | ((uint64_t)(local_18) & 0xFFFFFFFFULL)))) - (float)*dPtr4) +
                        (float)arg2[3]);
            stackF_2c = stackF_2c *
                        (((fPtr3[1] + (float)(double)((uint64_t)(((uint64_t)(local_c) << 32) | ((uint64_t)(local_10) & 0xFFFFFFFFULL)))) - (float)dPtr4[1]
                         ) + (float)arg2[3]);
            CellMask_FillTriangle
                      (*arg2,stackF_20,stackF_1c,stackF_28,stackF_24,stackF_30,stackF_2c);
            iVal7 = iVal7 + 1;
          } while (iVal7 < *piStack_40);
        }
        local_3c = local_3c + 1;
        piStack_40 = piStack_40 + 8;
      } while (local_3c < 2);
    }
  }
  return;
}
