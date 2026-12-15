/*
 * Project I.G.I. (2000) - decompiled function 004776C0
 *
 * Name      : GunPart_MoveHandler
 * Module    : weapon
 * Signature : void GunPart_MoveHandler(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunPart_MoveHandler(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  double doubleValue2;
  float *floatPointer3;
  int32_t integerValue4;
  double *doublePointer5;
  uint64_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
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

  floatPointer3 = (float *)parameter2[1];
  doubleValue2 = (double)(*floatPointer3 * (float)*(double *)(parameter1 + 0xf0) +
                  floatPointer3[1] * (float)*(double *)(parameter1 + 0xf8) +
                  floatPointer3[2] * (float)*(double *)(parameter1 + 0x100));
  stackUnsignedValue_28 = doubleValue2;
  stackUnsignedValue_20 = (double)(floatPointer3[3] * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer3[4] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer3[5] * (float)*(double *)(parameter1 + 0x100));
  stackUnsignedValue_18 = (double)(floatPointer3[6] * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer3[7] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer3[8] * (float)*(double *)(parameter1 + 0x100));
  unsignedPointer6 = &stackUnsignedValue_28;
  doublePointer5 = &stackDoubleValue_40;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *(uint32_t *)doublePointer5 = *(uint32_t *)unsignedPointer6;
    unsignedPointer6 = (uint64_t *)((int32_t)unsignedPointer6 + 4);
    doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
  }
  doublePointer5 = (double *)*parameter2;
  stackDoubleValue_40 = doubleValue2 + *doublePointer5;
  stackDoubleValue_38 = stackDoubleValue_38 + doublePointer5[1];
  stackDoubleValue_30 = stackDoubleValue_30 + doublePointer5[2];
  floatValue1 = *(float *)(parameter1 + 0x114);
  doublePointer5 = &stackDoubleValue_40;
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x20);
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer7 = *(uint32_t *)doublePointer5;
    doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  floatPointer3 = (float *)parameter2[1];
  stackUnsignedValue_28 = (double)((uint64_t)(((uint64_t)(*floatPointer3 * *(float *)(parameter1 + 0x10c) +
                               floatPointer3[2] * *(float *)(parameter1 + 0x124) +
                               *(float *)(parameter1 + 0x118) * floatPointer3[1]) << 32) | ((uint64_t)(*floatPointer3 * *(float *)(parameter1 + 0x108) +
                               floatPointer3[2] * *(float *)(parameter1 + 0x120) + floatValue1 * floatPointer3[1]) & 0xFFFFFFFFULL)));
  stackUnsignedValue_20 = (double)((uint64_t)(((uint64_t)(floatPointer3[3] * *(float *)(parameter1 + 0x108) +
                               *(float *)(parameter1 + 0x114) * floatPointer3[4] +
                               floatPointer3[5] * *(float *)(parameter1 + 0x120)) << 32) | ((uint64_t)(*floatPointer3 * *(float *)(parameter1 + 0x110) +
                               floatPointer3[2] * *(float *)(parameter1 + 0x128) +
                               *(float *)(parameter1 + 0x11c) * floatPointer3[1]) & 0xFFFFFFFFULL)));
  stackUnsignedValue_18 = (double)((uint64_t)(((uint64_t)(floatPointer3[3] * *(float *)(parameter1 + 0x110) +
                               *(float *)(parameter1 + 0x11c) * floatPointer3[4] +
                               floatPointer3[5] * *(float *)(parameter1 + 0x128)) << 32) | ((uint64_t)(floatPointer3[3] * *(float *)(parameter1 + 0x10c) +
                               *(float *)(parameter1 + 0x118) * floatPointer3[4] +
                               floatPointer3[5] * *(float *)(parameter1 + 0x124)) & 0xFFFFFFFFULL)));
  stackFloatValue_10 = floatPointer3[6] * *(float *)(parameter1 + 0x108) +
              *(float *)(parameter1 + 0x114) * floatPointer3[7] + floatPointer3[8] * *(float *)(parameter1 + 0x120);
  stackFloatValue_c = floatPointer3[6] * *(float *)(parameter1 + 0x10c) +
             *(float *)(parameter1 + 0x118) * floatPointer3[7] + floatPointer3[8] * *(float *)(parameter1 + 0x124);
  stackIntegerValue_4 = (int32_t)floatPointer3[9] + 1 + *(int32_t *)(parameter1 + 300);
  stackFloatValue_8 = floatPointer3[6] * *(float *)(parameter1 + 0x110) +
             *(float *)(parameter1 + 0x11c) * floatPointer3[7] + floatPointer3[8] * *(float *)(parameter1 + 0x128);
  unsignedPointer6 = &stackUnsignedValue_28;
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer7 = *(uint32_t *)unsignedPointer6;
    unsignedPointer6 = (uint64_t *)((int32_t)unsignedPointer6 + 4);
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  return;
}
