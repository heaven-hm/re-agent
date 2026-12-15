/*
 * Project I.G.I. (2000) - decompiled function 0045A5E0
 *
 * Name      : SoldierPistol_PunchHandler
 * Module    : human
 * Signature : void SoldierPistol_PunchHandler(int32_t parameter1,float *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_PunchHandler(int32_t parameter1,float *parameter2)
{
  float *floatPointer1;
  float floatValue2;
  double *doublePointer3;
  double *doublePointer4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  uint32_t *unsignedPointer8;
  double stackDoubleValue_4c;
  double stackDoubleValue_44;
  double stackDoubleValue_3c;
  double stackDoubleValue_34;
  double stackDoubleValue_2c;
  double stackDoubleValue_24;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  double *stackDoublePointer_c;
  float stackFloatValue_8;
  float stackFloatValue_4;

  floatPointer1 = (float *)(parameter1 + 0x254);
  if ((*(int32_t *)(parameter1 + 0x800) == 0) || (*(char *)(*(int32_t *)(parameter1 + 0x800) + 0x3abc) == '\0')) {
    stackDoubleValue_34 = (double)(*(float *)(parameter1 + 0x7c) * 4096.0);
    stackDoubleValue_2c = (double)(*(float *)(parameter1 + 0x88) * 4096.0);
    stackDoubleValue_24 = (double)(*(float *)(parameter1 + 0x94) * 4096.0);
    doublePointer3 = (double *)DynCubeObj_GetPosition(parameter1);
    doublePointer4 = (double *)DynCubeObj_GetPosition(parameter2[1]);
    stackDoubleValue_4c = *doublePointer3 - *doublePointer4;
    integerValue5 = DynCubeObj_GetPosition(parameter1);
    integerValue6 = DynCubeObj_GetPosition(parameter2[1]);
    stackDoubleValue_44 = *(double *)(integerValue5 + 8) - *(double *)(integerValue6 + 8);
    integerValue5 = DynCubeObj_GetPosition(parameter1);
    integerValue6 = DynCubeObj_GetPosition(parameter2[1]);
    stackDoubleValue_3c = *(double *)(integerValue5 + 0x10) - *(double *)(integerValue6 + 0x10);
    Vec3_Normalize(&stackDoubleValue_4c);
    integerValue5 = 0xe;
    if (stackDoubleValue_4c * stackDoubleValue_34 + stackDoubleValue_44 * stackDoubleValue_2c + stackDoubleValue_3c * stackDoubleValue_24 < 0.0) {
      integerValue5 = 0xd;
    }
    *(int32_t *)(parameter1 + 0x2e8) = integerValue5;
    Human_GetLimbDamageRecord(floatPointer1,integerValue5);
    floatValue2 = *(float *)(parameter1 + 0x264 + integerValue5 * 8) * *parameter2;
    *(float *)(parameter1 + 0x260 + integerValue5 * 8) = floatValue2 + *(float *)(parameter1 + 0x260 + integerValue5 * 8);
    *floatPointer1 = floatValue2 + *floatPointer1;
    unsignedValue7 = *(uint32_t *)(parameter1 + 0x2f4);
    floatValue2 = floatValue2 + *(float *)(parameter1 + 0xd08);
    *(float *)(parameter1 + 0xd08) = floatValue2;
    if (*(float *)(parameter1 + 600) <= *floatPointer1) {
      *(uint32_t *)(parameter1 + 0xd1c) = 2;
      doublePointer3 = &stackDoubleValue_4c;
      unsignedPointer8 = (uint32_t *)(parameter1 + 0xd20);
      for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *unsignedPointer8 = *(uint32_t *)doublePointer3;
        doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
        unsignedPointer8 = unsignedPointer8 + 1;
      }
      unsignedValue7 = unsignedValue7 | 0x20000;
      *(uint8_t *)(parameter1 + 0xcf5) = 1;
    }
    else {
      if (*(float *)(parameter1 + 0xd04) < floatValue2) {
        unsignedValue7 = unsignedValue7 | 0x10000;
        *(uint32_t *)(parameter1 + 0xd08) = 0;
      }
      Human_SayTimed(parameter1,string_ai_hit_0053e690,3);
    }
    *(uint32_t *)(parameter1 + 0x2f4) = unsignedValue7;
  }
  stackDoublePointer_c = &stackDoubleValue_34;
  stackUnsignedValue_1c = 0xf;
  stackUnsignedValue_18 = 1;
  stackFloatValue_8 = parameter2[1];
  stackUnsignedValue_14 = 0;
  stackFloatValue_4 = stackFloatValue_8;
  AI_TakeCover(*(uint32_t *)(parameter1 + 0x800),&stackUnsignedValue_1c);
  return;
}
