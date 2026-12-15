/*
 * Project I.G.I. (2000) - decompiled function 004522D0
 *
 * Name      : HumanAI_TurnTo
 * Module    : human
 * Signature : uint32_t HumanAI_TurnTo(int32_t parameter1,uint32_t *parameter2,float parameter3,char parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_TurnTo(int32_t parameter1,uint32_t *parameter2,float parameter3,char parameter4)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  float floatValue7;
  uint16_t extraOutputRegister;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  double *doublePointer10;
  char **codePointerPointer11;
  long double floatValue12;
  char *apcStack_58 [2];
  double localValue_50;
  double localValue_48;
  float localValue_30;
  float localValue_2c;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  doublePointer10 = &localValue_20;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *(uint32_t *)doublePointer10 = *parameter2;
    parameter2 = parameter2 + 1;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
  }
  if (parameter4 != '\0') {
    localValue_10 = *(double *)(parameter1 + 0x48);
  }
  doubleValue4 = localValue_20 - *(double *)(parameter1 + 0x38);
  doubleValue5 = localValue_18 - *(double *)(parameter1 + 0x40);
  doubleValue6 = localValue_10 - *(double *)(parameter1 + 0x48);
  localValue_20 = (double)*(float *)(parameter1 + 0x84) * doubleValue5 +
             (double)*(float *)(parameter1 + 0x78) * doubleValue4 + (double)*(float *)(parameter1 + 0x90) * doubleValue6
  ;
  localValue_18 = (double)*(float *)(parameter1 + 0x94) * doubleValue6 +
             (double)*(float *)(parameter1 + 0x88) * doubleValue5 + (double)*(float *)(parameter1 + 0x7c) * doubleValue4
  ;
  localValue_10 = (double)*(float *)(parameter1 + 0x80) * doubleValue4 +
             (double)*(float *)(parameter1 + 0x98) * doubleValue6 + (double)*(float *)(parameter1 + 0x8c) * doubleValue5
  ;
  doublePointer10 = &localValue_20;
  codePointerPointer11 = apcStack_58;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *codePointerPointer11 = (char *)*(uint32_t *)doublePointer10;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    codePointerPointer11 = codePointerPointer11 + 1;
  }
  floatValue12 = (long double)WeaponType_GetConfig();
  floatValue12 = -floatValue12;
  floatValue1 = (float)floatValue12;
  floatValue2 = (float)floatValue12;
  if (floatValue12 < (long double)0.0) {
    floatValue12 = -floatValue12;
  }
  if (floatValue12 <= (long double)1.5707964) {
    doublePointer10 = &localValue_20;
    codePointerPointer11 = apcStack_58;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *codePointerPointer11 = (char *)*(uint32_t *)doublePointer10;
      doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
      codePointerPointer11 = codePointerPointer11 + 1;
    }
    floatValue12 = (long double)WeaponType_InitType();
label_00452453:
    localValue_30 = (float)floatValue12;
  }
  else {
    localValue_20 = (double)*(float *)(parameter1 + 0x7c);
    localValue_18 = (double)*(float *)(parameter1 + 0x88);
    localValue_10 = (double)*(float *)(parameter1 + 0x94);
    doublePointer10 = &localValue_20;
    codePointerPointer11 = apcStack_58;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *codePointerPointer11 = (char *)*(uint32_t *)doublePointer10;
      doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
      codePointerPointer11 = codePointerPointer11 + 1;
    }
    floatValue12 = (long double)WeaponType_InitType();
    localValue_30 = (float)-floatValue12;
    floatValue3 = localValue_30;
    if (-floatValue12 < (long double)0.0) {
      floatValue3 = -localValue_30;
    }
    if (1.5707964 < floatValue3) {
      if (0.0 <= localValue_30) {
        floatValue12 = (long double)3.1415927 - (long double)localValue_30;
      }
      else {
        floatValue12 = (long double)-3.1415927 - (long double)localValue_30;
      }
      goto label_00452453;
    }
  }
  floatValue7 = localValue_30;
  floatValue3 = -*(float *)(parameter1 + 0x3ec8);
  if (floatValue3 <= localValue_30) {
    if (localValue_30 <= *(float *)(parameter1 + 0x3ec8)) goto label_00452491;
    floatValue3 = *(float *)(parameter1 + 0x3ec8);
  }
  localValue_30 = floatValue3;
label_00452491:
  localValue_2c = -*(float *)(parameter1 + 0x3ecc);
  if ((localValue_2c <= floatValue1) && (localValue_2c = floatValue1, *(float *)(parameter1 + 0x3ecc) < floatValue1)) {
    localValue_2c = *(float *)(parameter1 + 0x3ecc);
  }
  localValue_48 = (double)localValue_2c;
  localValue_50 = (double)localValue_30;
  apcStack_58[1] = string_CA_f_CG_f_0053debc;
  apcStack_58[0] = (char *)0xffffffff;
  AnimSound_LoadParameters(parameter1);
  localValue_48 = (double)floatValue2;
  localValue_50 = (double)floatValue7;
  apcStack_58[1] = string_A_f_G_f_0053dfa0;
  apcStack_58[0] = (char *)0xffffffff;
  AnimSound_LoadParameters(parameter1);
  *(float *)(parameter1 + 0x3c74) = localValue_2c * 0.31830987;
  *(float *)(parameter1 + 0x3c78) = localValue_30 * 0.31830987;
  if (floatValue7 < 0.0) {
    floatValue7 = -floatValue7;
  }
  unsignedValue8 = ((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((uint16_t)(floatValue7 < parameter3) << 8 | (uint16_t)(NAN(floatValue7) || NAN(parameter3)) << 10 |
                   (uint16_t)(floatValue7 == parameter3) << 0xe) & 0xFFFFULL)));
  if (floatValue7 < parameter3 || (floatValue7 == parameter3) != 0) {
    if (floatValue2 < 0.0) {
      floatValue2 = -floatValue2;
    }
    unsignedValue8 = ((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((uint16_t)(floatValue2 < parameter3) << 8 | (uint16_t)(NAN(floatValue2) || NAN(parameter3)) << 10 |
                     (uint16_t)(floatValue2 == parameter3) << 0xe) & 0xFFFFULL)));
    if (floatValue2 < parameter3 || (floatValue2 == parameter3) != 0) {
      return ((uint32_t)(((uint64_t)((int3)((uint32_t)unsignedValue8 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    }
  }
  return unsignedValue8;
}
