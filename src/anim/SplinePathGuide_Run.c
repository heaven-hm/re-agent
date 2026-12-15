/*
 * Project I.G.I. (2000) - decompiled function 0051AEB0
 *
 * Name      : SplinePathGuide_Run
 * Module    : anim
 * Signature : void SplinePathGuide_Run(int32_t parameter1)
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

void SplinePathGuide_Run(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  float floatValue7;
  float floatValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  uint32_t *unsignedPointer12;
  double *doublePointer13;
  long double floatValue14;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  float stackFloatValue_34;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  uint8_t stackArray_18 [24];

  if (((((*(uint8_t *)(parameter1 + 0x2c) & 1) != 0) && (-1 < *(int32_t *)(parameter1 + 0x20))) &&
      (integerValue9 = Task_FindById(*(int32_t *)(parameter1 + 0x20)), integerValue9 != 0)) &&
     ((-1 < *(int32_t *)(parameter1 + 0x24) &&
      (integerValue10 = Task_FindById(*(int32_t *)(parameter1 + 0x24)), integerValue10 != 0)))) {
    integerValue11 = *(int32_t *)(integerValue9 + 0x68 + *(int32_t *)(parameter1 + 0x28) * 4);
    if ((integerValue11 != 0) &&
       ((integerValue6 = *(int32_t *)(integerValue9 + 0x6c + *(int32_t *)(parameter1 + 0x28) * 4), integerValue6 != 0 &&
        (2 < *(int32_t *)(integerValue9 + 0x1f8))))) {
      floatValue8 = _globalData_00a83758 * 3600.0;
      floatValue7 = *(float *)(parameter1 + 0x38);
      floatValue1 = *(float *)(integerValue6 + 0x90);
      floatValue2 = *(float *)(integerValue11 + 0x90);
      floatValue3 = *(float *)(integerValue11 + 0x90);
      floatValue4 = *(float *)(parameter1 + 0x3c);
      floatValue14 = (long double)SplinePathNode_GetStepScale(integerValue11,floatValue7);
      floatValue14 = floatValue14 * (long double)(((floatValue1 - floatValue2) * floatValue7 + floatValue3) * (4.096e+06 / floatValue8) * floatValue4) +
               (long double)*(float *)(parameter1 + 0x38);
      *(float *)(parameter1 + 0x38) = (float)floatValue14;
      if ((long double)1.0 < floatValue14) {
        integerValue11 = *(int32_t *)(parameter1 + 0x28) + 1;
        *(float *)(parameter1 + 0x38) = (float)(floatValue14 - (long double)1.0);
        floatValue1 = *(float *)(*(int32_t *)(integerValue9 + 100 + integerValue11 * 4) + 0x98);
        *(int32_t *)(parameter1 + 0x28) = integerValue11;
        *(float *)(parameter1 + 0x38) =
             (float)(((floatValue14 - (long double)1.0) * (long double)floatValue1) /
                    (long double)*(float *)(*(int32_t *)(integerValue9 + 0x68 + integerValue11 * 4) + 0x98));
        if (*(int32_t *)(integerValue9 + 0x1f8) + -1 <= integerValue11) {
          if (*(int32_t *)(parameter1 + 0x30) == 0) {
            *(uint32_t *)(parameter1 + 0x38) = 0x3f800000;
            *(int32_t *)(parameter1 + 0x28) = *(int32_t *)(integerValue9 + 0x1f8) + -2;
            *(uint32_t *)(parameter1 + 0x2c) = *(uint32_t *)(parameter1 + 0x2c) & 0xfffffffe;
          }
          else {
            *(uint32_t *)(parameter1 + 0x38) = 0;
            *(uint32_t *)(parameter1 + 0x28) = 0;
          }
        }
      }
      if (1.0 <= *(float *)(parameter1 + 0x38)) {
        unsignedValue5 = 0x3f800000;
      }
      else {
        unsignedValue5 = *(uint32_t *)(parameter1 + 0x38);
      }
      *(uint32_t *)(parameter1 + 0x38) = unsignedValue5;
      SplinePath_GetMatrix(integerValue9,integerValue10 + 0x70,*(uint32_t *)(parameter1 + 0x28),unsignedValue5);
      unsignedPointer12 = (uint32_t *)
                SplinePathDynCubeObj_OnEvent
                          (stackArray_18,integerValue9,*(uint32_t *)(parameter1 + 0x28),
                           *(uint32_t *)(parameter1 + 0x38));
      doublePointer13 = &stackDoubleValue_30;
      for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *(uint32_t *)doublePointer13 = *unsignedPointer12;
        unsignedPointer12 = unsignedPointer12 + 1;
        doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
      }
      stackFloatValue_3c = (float)((long double)stackDoubleValue_30 - (long double)*(double *)(integerValue10 + 0x20));
      stackFloatValue_38 = (float)((long double)stackDoubleValue_28 - (long double)*(double *)(integerValue10 + 0x28));
      stackFloatValue_34 = (float)((long double)stackDoubleValue_20 - (long double)*(double *)(integerValue10 + 0x30));
      WorldObject_CommitTransform(globalData_00a44344,integerValue10,&stackDoubleValue_30,*(uint32_t *)(integerValue10 + 0x44));
      if ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054ed52 * 0x180 + (uint32_t)*(uint16_t *)(integerValue10 + 0x1c)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054ed52 * 0x180 + (uint32_t)*(uint16_t *)(integerValue10 + 0x1c)])
                  (integerValue10,&stackFloatValue_3c);
      }
    }
  }
  return;
}
