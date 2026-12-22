/*
 * Project I.G.I. (2000) - decompiled function 004522D0
 *
 * Name      : HumanAI_TurnTo
 * Module    : human
 * Signature : char HumanAI_TurnTo(HumanAI * humanAI, const Vec3d * pos, float floatValue, char character)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

char HumanAI_TurnTo(HumanAI * humanAI, const Vec3d * pos, float floatValue, char character)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  double tol = (double)(floatValue);
  int32_t flat = (int32_t)(character);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  float floatValue7;
  uint16_t extraOutVar;
  uint32_t uintValue8;
  int32_t intValue9;
  double * doublePtr10;
  char ** charPtrPtr11;
  long double floatValue12;
  char * apcStack_58 [2];
  double localVar_50;
  double localVar_48;
  float localVar_30;
  float localVar_2c;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  doublePtr10 = &localVar_20;
  for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
    *(uint32_t *)doublePtr10 = *position;
    position = position + 1;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
  }
  if (flat != '\0') {
    localVar_10 = *(double *)(aiState + 0x48);
  }
  doubleValue4 = localVar_20 - *(double *)(aiState + 0x38);
  doubleValue5 = localVar_18 - *(double *)(aiState + 0x40);
  doubleValue6 = localVar_10 - *(double *)(aiState + 0x48);
  localVar_20 = (double)*(float *)(aiState + 0x84) * doubleValue5 +
             (double)*(float *)(aiState + 0x78) * doubleValue4 + (double)*(float *)(aiState + 0x90) * doubleValue6
  ;
  localVar_18 = (double)*(float *)(aiState + 0x94) * doubleValue6 +
             (double)*(float *)(aiState + 0x88) * doubleValue5 + (double)*(float *)(aiState + 0x7c) * doubleValue4
  ;
  localVar_10 = (double)*(float *)(aiState + 0x80) * doubleValue4 +
             (double)*(float *)(aiState + 0x98) * doubleValue6 + (double)*(float *)(aiState + 0x8c) * doubleValue5
  ;
  doublePtr10 = &localVar_20;
  charPtrPtr11 = apcStack_58;
  for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
    *charPtrPtr11 = (char *)(uintptr_t)(int64_t)(*(uint32_t *)doublePtr10);
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    charPtrPtr11 = charPtrPtr11 + 1;
  }
  floatValue12 = (long double)Vec3d_YawAngle();
  floatValue12 = -floatValue12;
  floatValue1 = (float)floatValue12;
  floatValue2 = (float)floatValue12;
  if (floatValue12 < (long double)0.0) {
    floatValue12 = -floatValue12;
  }
  if (floatValue12 <= (long double)1.5707964) {
    doublePtr10 = &localVar_20;
    charPtrPtr11 = apcStack_58;
    for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
      *charPtrPtr11 = (char *)(uintptr_t)(int64_t)(*(uint32_t *)doublePtr10);
      doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
      charPtrPtr11 = charPtrPtr11 + 1;
    }
    floatValue12 = (long double)Vec3d_PitchAngle();
label_00452453:
    localVar_30 = (float)floatValue12;
  }
  else {
    localVar_20 = (double)*(float *)(aiState + 0x7c);
    localVar_18 = (double)*(float *)(aiState + 0x88);
    localVar_10 = (double)*(float *)(aiState + 0x94);
    doublePtr10 = &localVar_20;
    charPtrPtr11 = apcStack_58;
    for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
      *charPtrPtr11 = (char *)(uintptr_t)(int64_t)(*(uint32_t *)doublePtr10);
      doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
      charPtrPtr11 = charPtrPtr11 + 1;
    }
    floatValue12 = (long double)Vec3d_PitchAngle();
    localVar_30 = (float)-floatValue12;
    floatValue3 = localVar_30;
    if (-floatValue12 < (long double)0.0) {
      floatValue3 = -localVar_30;
    }
    if (1.5707964 < floatValue3) {
      if (0.0 <= localVar_30) {
        floatValue12 = (long double)3.1415927 - (long double)localVar_30;
      }
      else {
        floatValue12 = (long double)-3.1415927 - (long double)localVar_30;
      }
      goto label_00452453;
    }
  }
  floatValue7 = localVar_30;
  floatValue3 = -*(float *)(aiState + 0x3ec8);
  if (floatValue3 <= localVar_30) {
    if (localVar_30 <= *(float *)(aiState + 0x3ec8)) goto label_00452491;
    floatValue3 = *(float *)(aiState + 0x3ec8);
  }
  localVar_30 = floatValue3;
label_00452491:
  localVar_2c = -*(float *)(aiState + 0x3ecc);
  if ((localVar_2c <= floatValue1) && (localVar_2c = floatValue1, *(float *)(aiState + 0x3ecc) < floatValue1)) {
    localVar_2c = *(float *)(aiState + 0x3ecc);
  }
  localVar_48 = (double)localVar_2c;
  localVar_50 = (double)localVar_30;
  apcStack_58[1] = string_CA_f_CG_f_0053debc;
  apcStack_58[0] = (char *)0xffffffff;
  Debug_Log(aiState);
  localVar_48 = (double)floatValue2;
  localVar_50 = (double)floatValue7;
  apcStack_58[1] = string_A_f_G_f_0053dfa0;
  apcStack_58[0] = (char *)0xffffffff;
  Debug_Log(aiState);
  *(float *)(aiState + 0x3c74) = localVar_2c * 0.31830987;
  *(float *)(aiState + 0x3c78) = localVar_30 * 0.31830987;
  if (floatValue7 < 0.0) {
    floatValue7 = -floatValue7;
  }
  uintValue8 = ((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((uint16_t)(floatValue7 < tol) << 8 | (uint16_t)(igi_nan_cmp(floatValue7) || igi_nan_cmp(tol)) << 10 |
                   (uint16_t)(floatValue7 == tol) << 0xe) & 0xFFFFULL)));
  if (floatValue7 < tol || (floatValue7 == tol) != 0) {
    if (floatValue2 < 0.0) {
      floatValue2 = -floatValue2;
    }
    uintValue8 = ((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((uint16_t)(floatValue2 < tol) << 8 | (uint16_t)(igi_nan_cmp(floatValue2) || igi_nan_cmp(tol)) << 10 |
                     (uint16_t)(floatValue2 == tol) << 0xe) & 0xFFFFULL)));
    if (floatValue2 < tol || (floatValue2 == tol) != 0) {
      return (char)(((uint32_t)(((uint64_t)((int3)((uint32_t)uintValue8 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL))));
    }
  }
  return (char)(uintValue8);

}
