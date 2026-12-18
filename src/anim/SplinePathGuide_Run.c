/*
 * Project I.G.I. (2000) - decompiled function 0051AEB0
 *
 * Name      : SplinePathGuide_Run
 * Module    : anim
 * Signature : void SplinePathGuide_Run(SplinePathGuide * splinePathGuide)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePathGuide_Run(SplinePathGuide * splinePathGuide)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(splinePathGuide));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  float floatValue7;
  float floatValue8;
  int32_t intValue9;
  int32_t intValue10;
  int32_t intValue11;
  uint32_t * pos;
  double * doublePtr13;
  long double stepScale;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  uint8_t stackBytes_18 [24];

  if (((((*(uint8_t *)(group + 0x2c) & 1) != 0) && (-1 < *(int32_t *)(group + 0x20))) &&
      (intValue9 = Task_FindById((int)(*(int32_t *)(group + 0x20))), intValue9 != 0)) &&
     ((-1 < *(int32_t *)(group + 0x24) &&
      (intValue10 = Task_FindById((int)(*(int32_t *)(group + 0x24))), intValue10 != 0)))) {
    intValue11 = *(int32_t *)(intValue9 + 0x68 + *(int32_t *)(group + 0x28) * 4);
    if ((intValue11 != 0) &&
       ((intValue6 = *(int32_t *)(intValue9 + 0x6c + *(int32_t *)(group + 0x28) * 4), intValue6 != 0 &&
        (2 < *(int32_t *)(intValue9 + 0x1f8))))) {
      floatValue8 = _globalData_00a83758 * 3600.0;
      floatValue7 = *(float *)(group + 0x38);
      floatValue1 = *(float *)(intValue6 + 0x90);
      floatValue2 = *(float *)(intValue11 + 0x90);
      floatValue3 = *(float *)(intValue11 + 0x90);
      floatValue4 = *(float *)(group + 0x3c);
      stepScale = (long double)SplinePathNode_GetStepScale((SplinePathNode *)(uintptr_t)(intValue11), (float)(floatValue7));
      stepScale = stepScale * (long double)(((floatValue1 - floatValue2) * floatValue7 + floatValue3) * (4.096e+06 / floatValue8) * floatValue4) +
               (long double)*(float *)(group + 0x38);
      *(float *)(group + 0x38) = (float)stepScale;
      if ((long double)1.0 < stepScale) {
        intValue11 = *(int32_t *)(group + 0x28) + 1;
        *(float *)(group + 0x38) = (float)(stepScale - (long double)1.0);
        floatValue1 = *(float *)(*(int32_t *)(intValue9 + 100 + intValue11 * 4) + 0x98);
        *(int32_t *)(group + 0x28) = intValue11;
        *(float *)(group + 0x38) =
             (float)(((stepScale - (long double)1.0) * (long double)floatValue1) /
                    (long double)*(float *)(*(int32_t *)(intValue9 + 0x68 + intValue11 * 4) + 0x98));
        if (*(int32_t *)(intValue9 + 0x1f8) + -1 <= intValue11) {
          if (*(int32_t *)(group + 0x30) == 0) {
            *(uint32_t *)(group + 0x38) = 0x3f800000;
            *(int32_t *)(group + 0x28) = *(int32_t *)(intValue9 + 0x1f8) + -2;
            *(uint32_t *)(group + 0x2c) = *(uint32_t *)(group + 0x2c) & 0xfffffffe;
          }
          else {
            *(uint32_t *)(group + 0x38) = 0;
            *(uint32_t *)(group + 0x28) = 0;
          }
        }
      }
      if (1.0 <= *(float *)(group + 0x38)) {
        uintValue5 = 0x3f800000;
      }
      else {
        uintValue5 = *(uint32_t *)(group + 0x38);
      }
      *(uint32_t *)(group + 0x38) = uintValue5;
      SplinePath_GetMatrix((SplinePath *)(uintptr_t)(intValue9), (float *)(uintptr_t)(intValue10 + 0x70), (int)(*(uint32_t *)(group + 0x28)), (float)(uintValue5));
      pos = (uint32_t *)
                SplinePath_GetPos
                          ((Vec3d *)(uintptr_t)(stackBytes_18), (SplinePath *)(uintptr_t)(intValue9), (int)(*(uint32_t *)(group + 0x28)), (float)(*(uint32_t *)(group + 0x38)));
      doublePtr13 = &stackDouble_30;
      for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
        *(uint32_t *)doublePtr13 = *pos;
        pos = pos + 1;
        doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
      }
      stackFloat_3c = (float)((long double)stackDouble_30 - (long double)*(double *)(intValue10 + 0x20));
      stackFloat_38 = (float)((long double)stackDouble_28 - (long double)*(double *)(intValue10 + 0x28));
      stackFloat_34 = (float)((long double)stackDouble_20 - (long double)*(double *)(intValue10 + 0x30));
      DynCube_Move(globalData_00a44344,intValue10,&stackDouble_30,*(uint32_t *)(intValue10 + 0x44));
      if ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054ed52 * 0x180 + (uint32_t)*(uint16_t *)(intValue10 + 0x1c)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054ed52 * 0x180 + (uint32_t)*(uint16_t *)(intValue10 + 0x1c)])
                  (intValue10,&stackFloat_3c);
      }
    }
  }
  return;

}
