/*
 * Project I.G.I. (2000) - decompiled function 004E3FC0
 *
 * Name      : SplineObjSegment_DrawMask
 * Module    : anim
 * Signature : void SplineObjSegment_DrawMask(int32_t parameter1,uint32_t *parameter2)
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

void SplineObjSegment_DrawMask(int32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  float *floatPointer2;
  float *floatPointer3;
  double *doublePointer4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t *piStack_40;
  int32_t localValue_3c;
  int32_t localValue_38;
  float *stackFloatPointer_34;
  float stackFloatValue_30;
  float stackFloatValue_2c;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_20;
  float stackFloatValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;

  localValue_38 = 1;
  if (*(int32_t *)(parameter1 + 0x6c) != 0) {
    unsignedValue5 = DynCubeObj_GetMaskVisibleEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
                (parameter1,&localValue_38);
    }
    if (localValue_38 != 0) {
      localValue_18 = *(uint32_t *)(parameter1 + 0x20);
      localValue_14 = *(uint32_t *)(parameter1 + 0x24);
      localValue_10 = *(uint32_t *)(parameter1 + 0x28);
      localValue_c = *(uint32_t *)(parameter1 + 0x2c);
      localValue_3c = 0;
      piStack_40 = *(int32_t **)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x6c) +
                                                       *(int32_t *)(parameter1 + 0xa4) * 4) + 0xc) + 0xc) +
                            0x2c);
      do {
        integerValue6 = SplineMesh_GetVerts(parameter1,*(uint32_t *)(parameter1 + 0xa4),localValue_3c,1,0,0);
        integerValue7 = 0;
        if (0 < *piStack_40) {
          do {
            stackFloatValue_2c = ((float)(int32_t)parameter2[1] * 0.5) / (float)parameter2[3];
            integerValue1 = piStack_40[4] + integerValue7 * 8;
            floatPointer2 = (float *)(integerValue6 + (uint32_t)*(uint16_t *)(piStack_40[4] + integerValue7 * 8) * 0xc);
            stackFloatPointer_34 = (float *)(integerValue6 + (uint32_t)*(uint16_t *)(integerValue1 + 2) * 0xc);
            doublePointer4 = (double *)parameter2[2];
            floatPointer3 = (float *)(integerValue6 + (uint32_t)*(uint16_t *)(integerValue1 + 4) * 0xc);
            stackFloatValue_20 = stackFloatValue_2c *
                        (((*floatPointer2 + (float)(double)((uint64_t)(((uint64_t)(localValue_14) << 32) | ((uint64_t)(localValue_18) & 0xFFFFFFFFULL)))) - (float)*doublePointer4) +
                        (float)parameter2[3]);
            stackFloatValue_1c = stackFloatValue_2c *
                        (((floatPointer2[1] + (float)(double)((uint64_t)(((uint64_t)(localValue_c) << 32) | ((uint64_t)(localValue_10) & 0xFFFFFFFFULL)))) - (float)doublePointer4[1]
                         ) + (float)parameter2[3]);
            stackFloatValue_28 = stackFloatValue_2c *
                        (((*stackFloatPointer_34 + (float)(double)((uint64_t)(((uint64_t)(localValue_14) << 32) | ((uint64_t)(localValue_18) & 0xFFFFFFFFULL)))) -
                         (float)*doublePointer4) + (float)parameter2[3]);
            stackFloatValue_24 = stackFloatValue_2c *
                        (((stackFloatPointer_34[1] + (float)(double)((uint64_t)(((uint64_t)(localValue_c) << 32) | ((uint64_t)(localValue_10) & 0xFFFFFFFFULL)))) -
                         (float)doublePointer4[1]) + (float)parameter2[3]);
            stackFloatValue_30 = stackFloatValue_2c *
                        (((*floatPointer3 + (float)(double)((uint64_t)(((uint64_t)(localValue_14) << 32) | ((uint64_t)(localValue_18) & 0xFFFFFFFFULL)))) - (float)*doublePointer4) +
                        (float)parameter2[3]);
            stackFloatValue_2c = stackFloatValue_2c *
                        (((floatPointer3[1] + (float)(double)((uint64_t)(((uint64_t)(localValue_c) << 32) | ((uint64_t)(localValue_10) & 0xFFFFFFFFULL)))) - (float)doublePointer4[1]
                         ) + (float)parameter2[3]);
            CellMask_FillTriangle
                      (*parameter2,stackFloatValue_20,stackFloatValue_1c,stackFloatValue_28,stackFloatValue_24,stackFloatValue_30,stackFloatValue_2c);
            integerValue7 = integerValue7 + 1;
          } while (integerValue7 < *piStack_40);
        }
        localValue_3c = localValue_3c + 1;
        piStack_40 = piStack_40 + 8;
      } while (localValue_3c < 2);
    }
  }
  return;
}
