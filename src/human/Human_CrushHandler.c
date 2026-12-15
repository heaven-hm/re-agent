/*
 * Project I.G.I. (2000) - decompiled function 0045FA80
 *
 * Name      : Human_CrushHandler
 * Module    : human
 * Signature : void Human_CrushHandler(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_CrushHandler(int32_t parameter1,int32_t *parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  float *floatPointer3;
  char characterValue4;
  uint32_t *unsignedPointer5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  double *doublePointer8;
  long double floatValue9;
  long double floatValue10;
  float stackFloatValue_e4;
  double *stackDoublePointer_dc;
  double *stackDoublePointer_d8;
  uint32_t stackUnsignedValue_d4;
  uint8_t stackUnsignedValue_d0;
  uint32_t stackUnsignedValue_cc;
  uint32_t stackUnsignedValue_c8;
  uint32_t stackUnsignedValue_c4;
  uint32_t stackUnsignedValue_c0;
  uint8_t *stackUnsignedPointer_bc;
  double stackDoubleValue_b8;
  double stackDoubleValue_b0;
  double stackDoubleValue_a8;
  double stackDoubleValue_a0;
  double stackDoubleValue_98;
  double stackDoubleValue_90;
  double stackDoubleValue_88;
  double stackDoubleValue_80;
  double stackDoubleValue_78;
  uint8_t stackArray_70 [76];
  uint32_t stackUnsignedValue_24;
  int32_t stackIntegerValue_20;
  int32_t stackIntegerValue_18;

  unsignedPointer5 = (uint32_t *)DynCubeObj_GetPosition(parameter1);
  integerValue2 = *parameter2;
  characterValue4 = *(char *)(parameter1 + 0xcf6);
  doublePointer8 = &stackDoubleValue_a0;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *(uint32_t *)doublePointer8 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
  }
  unsignedPointer5 = (uint32_t *)(integerValue2 + 0x20);
  doublePointer8 = &stackDoubleValue_b8;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *(uint32_t *)doublePointer8 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
  }
  stackDoubleValue_88 = stackDoubleValue_b8 - stackDoubleValue_a0;
  stackDoubleValue_80 = stackDoubleValue_b0 - stackDoubleValue_98;
  stackDoubleValue_78 = stackDoubleValue_a8 - stackDoubleValue_90;
  if (characterValue4 != '\0') {
    if (*(float *)(integerValue2 + 0x9c) <= *(float *)(integerValue2 + 0xa0)) {
      floatValue1 = *(float *)(integerValue2 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(integerValue2 + 0x9c);
    }
    if (*(float *)(integerValue2 + 0x98) <= floatValue1) {
      if (*(float *)(integerValue2 + 0x9c) <= *(float *)(integerValue2 + 0xa0)) {
        floatValue1 = *(float *)(integerValue2 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(integerValue2 + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(integerValue2 + 0x98);
    }
    floatValue9 = (long double)Render_ComputeNormals(*(uint32_t *)(integerValue2 + 0x6c));
    floatValue10 = (long double)Vec3_Length(&stackDoubleValue_88);
    if (floatValue10 <= (long double)(double)(floatValue9 * (long double)floatValue1)) {
      stackDoublePointer_dc = &stackDoubleValue_a0;
      stackDoublePointer_d8 = &stackDoubleValue_b8;
      stackUnsignedPointer_bc = stackArray_70;
      stackUnsignedValue_d0 = 0xff;
      stackUnsignedValue_cc = 0;
      stackUnsignedValue_d4 = 1;
      stackUnsignedValue_c8 = 0;
      stackUnsignedValue_c4 = 0;
      stackUnsignedValue_c0 = 0x41424344;
      stackIntegerValue_18 = 0;
      stackUnsignedValue_24 = 0;
      stackIntegerValue_20 = 0;
      unsignedValue6 = RigidDynCubeObj_GetType();
      (**(CodePointer **)(&globalData_00a9a0e0 + (unsignedValue6 & 0xffff) * 4))(*parameter2,&stackDoublePointer_dc);
      if ((stackIntegerValue_18 == 0) || (stackIntegerValue_20 != 0)) {
        floatPointer3 = (float *)parameter2[1];
        stackFloatValue_e4 = 0.0;
        if (50.0 <= SQRT(*floatPointer3 * *floatPointer3 + floatPointer3[2] * floatPointer3[2] + floatPointer3[1] * floatPointer3[1])) {
          stackFloatValue_e4 = 10000.0;
        }
        *(uint32_t *)(parameter1 + 0x2e8) = 0xd;
        characterValue4 = Human_IsActivePlayer(parameter1);
        if ((characterValue4 != '\0') && (characterValue4 = Human_HitDamage(), characterValue4 != '\0')) {
          return;
        }
        if ((*(int32_t *)(parameter1 + 0x800) == 0) ||
           (*(char *)(*(int32_t *)(parameter1 + 0x800) + 0x3abc) == '\0')) {
          *(float *)(parameter1 + 0x2c8) = stackFloatValue_e4 + *(float *)(parameter1 + 0x2c8);
          stackFloatValue_e4 = stackFloatValue_e4 + *(float *)(parameter1 + 0x254);
          *(float *)(parameter1 + 0x254) = stackFloatValue_e4;
          if (*(float *)(parameter1 + 600) <= stackFloatValue_e4) {
            *(uint8_t *)(parameter1 + 0xcf5) = 1;
            *(uint32_t *)(parameter1 + 0x2f4) = *(uint32_t *)(parameter1 + 0x2f4) | 0x20000;
          }
        }
      }
    }
  }
  return;
}
