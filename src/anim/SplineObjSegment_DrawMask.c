/*
 * Project I.G.I. (2000) - decompiled function 004E3FC0
 *
 * Name      : SplineObjSegment_DrawMask
 * Module    : anim
 * Signature : void SplineObjSegment_DrawMask(SplineObjSegment * splineObjSegment, CellMaskDrawArg * cellMaskDrawArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjSegment_DrawMask(SplineObjSegment * splineObjSegment, CellMaskDrawArg * cellMaskDrawArg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(splineObjSegment));
  uint32_t * view = (uint32_t *)igi_ptr((uintptr_t)(cellMaskDrawArg));
  int32_t intValue1;
  float * floatPtr2;
  float * floatPtr3;
  double * doublePtr4;
  uint32_t maskVisibleEvent;
  int32_t verts;
  int32_t intValue7;
  int32_t * piStack_40;
  int32_t localVar_3c;
  int32_t localVar_38;
  float * stackFloatPtr_34;
  float stackFloat_30;
  float stackFloat_2c;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_20;
  float stackFloat_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;

  localVar_38 = 1;
  if (*(int32_t *)(object + 0x6c) != 0) {
    maskVisibleEvent = DynCubeObj_GetMaskVisibleEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(maskVisibleEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(object + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(maskVisibleEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(object + 0x1c)])
                (object,&localVar_38);
    }
    if (localVar_38 != 0) {
      localVar_18 = *(uint32_t *)(object + 0x20);
      localVar_14 = *(uint32_t *)(object + 0x24);
      localVar_10 = *(uint32_t *)(object + 0x28);
      localVar_c = *(uint32_t *)(object + 0x2c);
      localVar_3c = 0;
      piStack_40 = *(int32_t **)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(object + 0x6c) +
                                                       *(int32_t *)(object + 0xa4) * 4) + 0xc) + 0xc) +
                            0x2c);
      do {
        verts = SplineMesh_GetVerts((SplineObjSegment *)(uintptr_t)(object), (int)(*(uint32_t *)(object + 0xa4)), (int)(localVar_3c), (int)(1), (int)(0), (int *)(uintptr_t)(0));
        intValue7 = 0;
        if (0 < *piStack_40) {
          do {
            stackFloat_2c = ((float)(int32_t)view[1] * 0.5) / (float)view[3];
            intValue1 = piStack_40[4] + intValue7 * 8;
            floatPtr2 = (float *)(verts + (uint32_t)*(uint16_t *)(piStack_40[4] + intValue7 * 8) * 0xc);
            stackFloatPtr_34 = (float *)(verts + (uint32_t)*(uint16_t *)(intValue1 + 2) * 0xc);
            doublePtr4 = (double *)view[2];
            floatPtr3 = (float *)(verts + (uint32_t)*(uint16_t *)(intValue1 + 4) * 0xc);
            stackFloat_20 = stackFloat_2c *
                        (((*floatPtr2 + (float)(double)((uint64_t)(((uint64_t)(localVar_14) << 32) | ((uint64_t)(localVar_18) & 0xFFFFFFFFULL)))) - (float)*doublePtr4) +
                        (float)view[3]);
            stackFloat_1c = stackFloat_2c *
                        (((floatPtr2[1] + (float)(double)((uint64_t)(((uint64_t)(localVar_c) << 32) | ((uint64_t)(localVar_10) & 0xFFFFFFFFULL)))) - (float)doublePtr4[1]
                         ) + (float)view[3]);
            stackFloat_28 = stackFloat_2c *
                        (((*stackFloatPtr_34 + (float)(double)((uint64_t)(((uint64_t)(localVar_14) << 32) | ((uint64_t)(localVar_18) & 0xFFFFFFFFULL)))) -
                         (float)*doublePtr4) + (float)view[3]);
            stackFloat_24 = stackFloat_2c *
                        (((stackFloatPtr_34[1] + (float)(double)((uint64_t)(((uint64_t)(localVar_c) << 32) | ((uint64_t)(localVar_10) & 0xFFFFFFFFULL)))) -
                         (float)doublePtr4[1]) + (float)view[3]);
            stackFloat_30 = stackFloat_2c *
                        (((*floatPtr3 + (float)(double)((uint64_t)(((uint64_t)(localVar_14) << 32) | ((uint64_t)(localVar_18) & 0xFFFFFFFFULL)))) - (float)*doublePtr4) +
                        (float)view[3]);
            stackFloat_2c = stackFloat_2c *
                        (((floatPtr3[1] + (float)(double)((uint64_t)(((uint64_t)(localVar_c) << 32) | ((uint64_t)(localVar_10) & 0xFFFFFFFFULL)))) - (float)doublePtr4[1]
                         ) + (float)view[3]);
            CellMask_FillTriangle
                      (*view,stackFloat_20,stackFloat_1c,stackFloat_28,stackFloat_24,stackFloat_30,stackFloat_2c);
            intValue7 = intValue7 + 1;
          } while (intValue7 < *piStack_40);
        }
        localVar_3c = localVar_3c + 1;
        piStack_40 = piStack_40 + 8;
      } while (localVar_3c < 2);
    }
  }
  return;

}
