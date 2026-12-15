/*
 * Project I.G.I. (2000) - decompiled function 00465F50
 *
 * Name      : DeathZone_Move
 * Module    : deathzone
 * Signature : void DeathZone_Move(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "deathzone.h"

void DeathZone_Move(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  double doubleValue2;
  float *floatPointer3;
  char characterValue4;
  uint32_t unsignedValue5;
  uint16_t extraOutputRegister;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  uint64_t *unsignedPointer8;
  double *doublePointer9;
  double *doublePointer10;
  long double floatValue11;
  double stackDoubleValue_58;
  double stackDoubleValue_50;
  double stackDoubleValue_48;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  uint64_t stackUnsignedValue_28;
  uint64_t stackUnsignedValue_20;
  uint64_t stackUnsignedValue_18;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  int32_t stackIntegerValue_4;

  unsignedValue5 = Vehicle_GetType();
  characterValue4 = TaskType_IsDerivedFrom
                    (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)(parameter1 + 0x130) + 0x1c)) & 0xFFFFULL))),unsignedValue5)
  ;
  if (characterValue4 != '\0') {
    floatPointer3 = (float *)parameter2[1];
    floatValue1 = floatPointer3[2];
    unsignedPointer7 = (uint32_t *)(parameter1 + 0xf0);
    doublePointer9 = &stackDoubleValue_58;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *(uint32_t *)doublePointer9 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
    }
    doubleValue2 = (double)(*floatPointer3 * (float)stackDoubleValue_58 +
                    floatPointer3[1] * (float)stackDoubleValue_50 + floatValue1 * (float)stackDoubleValue_48);
    stackUnsignedValue_28 = doubleValue2;
    stackUnsignedValue_20 = (double)(floatPointer3[3] * (float)stackDoubleValue_58 +
                        floatPointer3[4] * (float)stackDoubleValue_50 + floatPointer3[5] * (float)stackDoubleValue_48);
    doublePointer9 = (double *)*parameter2;
    stackUnsignedValue_18 = (double)(floatPointer3[6] * (float)stackDoubleValue_58 +
                        floatPointer3[7] * (float)stackDoubleValue_50 + floatPointer3[8] * (float)stackDoubleValue_48);
    unsignedPointer8 = &stackUnsignedValue_28;
    doublePointer10 = &stackDoubleValue_40;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *(uint32_t *)doublePointer10 = *(uint32_t *)unsignedPointer8;
      unsignedPointer8 = (uint64_t *)((int32_t)unsignedPointer8 + 4);
      doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    }
    stackDoubleValue_40 = doubleValue2 + *doublePointer9;
    stackDoubleValue_38 = stackDoubleValue_38 + doublePointer9[1];
    stackDoubleValue_30 = stackDoubleValue_30 + doublePointer9[2];
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
    if (*(float *)(parameter1 + 0x98) <= floatValue1) {
      if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
        floatValue1 = *(float *)(parameter1 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(parameter1 + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x98);
    }
    floatValue11 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
    unsignedValue5 = Game_GetWorld(parameter1,&stackDoubleValue_40,(float)(floatValue11 * (long double)floatValue1));
    WorldObject_CommitTransform(unsignedValue5);
    floatPointer3 = (float *)parameter2[1];
    stackUnsignedValue_28 = (double)((uint64_t)(((uint64_t)(floatPointer3[2] * *(float *)(parameter1 + 0x124) +
                                 *(float *)(parameter1 + 0x118) * floatPointer3[1] +
                                 *floatPointer3 * *(float *)(parameter1 + 0x10c)) << 32) | ((uint64_t)(floatPointer3[2] * *(float *)(parameter1 + 0x120) +
                                 *(float *)(parameter1 + 0x114) * floatPointer3[1] +
                                 *floatPointer3 * *(float *)(parameter1 + 0x108)) & 0xFFFFFFFFULL)));
    stackUnsignedValue_20 = (double)((uint64_t)(((uint64_t)(floatPointer3[4] * *(float *)(parameter1 + 0x114) +
                                 floatPointer3[3] * *(float *)(parameter1 + 0x108) +
                                 floatPointer3[5] * *(float *)(parameter1 + 0x120)) << 32) | ((uint64_t)(floatPointer3[2] * *(float *)(parameter1 + 0x128) +
                                 *(float *)(parameter1 + 0x11c) * floatPointer3[1] +
                                 *floatPointer3 * *(float *)(parameter1 + 0x110)) & 0xFFFFFFFFULL)));
    stackUnsignedValue_18 = (double)((uint64_t)(((uint64_t)(floatPointer3[4] * *(float *)(parameter1 + 0x11c) +
                                 floatPointer3[3] * *(float *)(parameter1 + 0x110) +
                                 floatPointer3[5] * *(float *)(parameter1 + 0x128)) << 32) | ((uint64_t)(floatPointer3[4] * *(float *)(parameter1 + 0x118) +
                                 floatPointer3[3] * *(float *)(parameter1 + 0x10c) +
                                 floatPointer3[5] * *(float *)(parameter1 + 0x124)) & 0xFFFFFFFFULL)));
    stackFloatValue_10 = floatPointer3[7] * *(float *)(parameter1 + 0x114) +
                floatPointer3[6] * *(float *)(parameter1 + 0x108) + floatPointer3[8] * *(float *)(parameter1 + 0x120);
    stackFloatValue_c = floatPointer3[7] * *(float *)(parameter1 + 0x118) +
               floatPointer3[6] * *(float *)(parameter1 + 0x10c) + floatPointer3[8] * *(float *)(parameter1 + 0x124);
    stackIntegerValue_4 = (int32_t)floatPointer3[9] + 1 + *(int32_t *)(parameter1 + 300);
    stackFloatValue_8 = floatPointer3[7] * *(float *)(parameter1 + 0x11c) +
               floatPointer3[6] * *(float *)(parameter1 + 0x110) + floatPointer3[8] * *(float *)(parameter1 + 0x128);
    unsignedPointer8 = &stackUnsignedValue_28;
    unsignedPointer7 = (uint32_t *)(parameter1 + 0x70);
    for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer7 = *(uint32_t *)unsignedPointer8;
      unsignedPointer8 = (uint64_t *)((int32_t)unsignedPointer8 + 4);
      unsignedPointer7 = unsignedPointer7 + 1;
    }
  }
  return;
}
