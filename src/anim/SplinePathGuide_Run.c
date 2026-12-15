/*
 * Project I.G.I. (2000) - decompiled function 0051AEB0
 *
 * Name      : SplinePathGuide_Run
 * Module    : anim
 * Signature : uint32_t SplinePathGuide_Run(int32_t arg1)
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

uint32_t SplinePathGuide_Run(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  uint32_t uVal5;
  int32_t iVal6;
  float fVal7;
  float fVal8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t iVal11;
  uint32_t * uPtr12;
  double * dPtr13;
  long double fVal14;
  float stackF_3c;
  float stackF_38;
  float stackF_34;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  uint8_t stackArr_18 [24];

  if (((((*(uint8_t *)(arg1 + 0x2c) & 1) != 0) && (-1 < *(int32_t *)(arg1 + 0x20))) &&
      (iVal9 = Task_FindById(*(int32_t *)(arg1 + 0x20)), iVal9 != 0)) &&
     ((-1 < *(int32_t *)(arg1 + 0x24) &&
      (iVal10 = Task_FindById(*(int32_t *)(arg1 + 0x24)), iVal10 != 0)))) {
    iVal11 = *(int32_t *)(iVal9 + 0x68 + *(int32_t *)(arg1 + 0x28) * 4);
    if ((iVal11 != 0) &&
       ((iVal6 = *(int32_t *)(iVal9 + 0x6c + *(int32_t *)(arg1 + 0x28) * 4), iVal6 != 0 &&
        (2 < *(int32_t *)(iVal9 + 0x1f8))))) {
      fVal8 = _globalData_00a83758 * 3600.0;
      fVal7 = *(float *)(arg1 + 0x38);
      fVal1 = *(float *)(iVal6 + 0x90);
      fVal2 = *(float *)(iVal11 + 0x90);
      fVal3 = *(float *)(iVal11 + 0x90);
      fVal4 = *(float *)(arg1 + 0x3c);
      fVal14 = (long double)SplinePathNode_GetStepScale(iVal11,fVal7);
      fVal14 = fVal14 * (long double)(((fVal1 - fVal2) * fVal7 + fVal3) * (4.096e+06 / fVal8) * fVal4) +
               (long double)*(float *)(arg1 + 0x38);
      *(float *)(arg1 + 0x38) = (float)fVal14;
      if ((long double)1.0 < fVal14) {
        iVal11 = *(int32_t *)(arg1 + 0x28) + 1;
        *(float *)(arg1 + 0x38) = (float)(fVal14 - (long double)1.0);
        fVal1 = *(float *)(*(int32_t *)(iVal9 + 100 + iVal11 * 4) + 0x98);
        *(int32_t *)(arg1 + 0x28) = iVal11;
        *(float *)(arg1 + 0x38) =
             (float)(((fVal14 - (long double)1.0) * (long double)fVal1) /
                    (long double)*(float *)(*(int32_t *)(iVal9 + 0x68 + iVal11 * 4) + 0x98));
        if (*(int32_t *)(iVal9 + 0x1f8) + -1 <= iVal11) {
          if (*(int32_t *)(arg1 + 0x30) == 0) {
            *(uint32_t *)(arg1 + 0x38) = 0x3f800000;
            *(int32_t *)(arg1 + 0x28) = *(int32_t *)(iVal9 + 0x1f8) + -2;
            *(uint32_t *)(arg1 + 0x2c) = *(uint32_t *)(arg1 + 0x2c) & 0xfffffffe;
          }
          else {
            *(uint32_t *)(arg1 + 0x38) = 0;
            *(uint32_t *)(arg1 + 0x28) = 0;
          }
        }
      }
      if (1.0 <= *(float *)(arg1 + 0x38)) {
        uVal5 = 0x3f800000;
      }
      else {
        uVal5 = *(uint32_t *)(arg1 + 0x38);
      }
      *(uint32_t *)(arg1 + 0x38) = uVal5;
      SplinePath_GetMatrix(iVal9,iVal10 + 0x70,*(uint32_t *)(arg1 + 0x28),uVal5);
      uPtr12 = (uint32_t *)
                SplinePath_GetPos
                          (stackArr_18,iVal9,*(uint32_t *)(arg1 + 0x28),
                           *(uint32_t *)(arg1 + 0x38));
      dPtr13 = &stackD_30;
      for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
        *(uint32_t *)dPtr13 = *uPtr12;
        uPtr12 = uPtr12 + 1;
        dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
      }
      stackF_3c = (float)((long double)stackD_30 - (long double)*(double *)(iVal10 + 0x20));
      stackF_38 = (float)((long double)stackD_28 - (long double)*(double *)(iVal10 + 0x28));
      stackF_34 = (float)((long double)stackD_20 - (long double)*(double *)(iVal10 + 0x30));
      DynCube_Move(globalData_00a44344,iVal10,&stackD_30,*(uint32_t *)(iVal10 + 0x44));
      if ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054ed52 * 0x180 + (uint32_t)*(uint16_t *)(iVal10 + 0x1c)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054ed52 * 0x180 + (uint32_t)*(uint16_t *)(iVal10 + 0x1c)])
                  (iVal10,&stackF_3c);
      }
    }
  }
  return;
}
