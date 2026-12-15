/*
 * Project I.G.I. (2000) - decompiled function 00476340
 *
 * Name      : M203_RunHandler
 * Module    : core
 * Signature : void M203_RunHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M203_RunHandler(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  double *doublePointer6;
  double *doublePointer7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  long double floatValue10;
  long double floatValue11;
  uint32_t stackUnsignedValue_cc;
  int32_t stackIntegerValue_c8;
  float stackFloatValue_c4;
  uint32_t stackUnsignedValue_c0;
  uint32_t stackUnsignedValue_bc;
  uint32_t stackArray_b8 [6];
  uint32_t stackArray_a0 [6];
  uint32_t stackArray_88 [6];
  uint8_t stackArray_70 [8];
  uint8_t stackArray_68 [80];
  int32_t stackIntegerValue_18;

  floatValue1 = *(float *)(parameter1 + 0x108) * 0.995;
  doublePointer7 = (double *)(parameter1 + 0xf0);
  unsignedPointer9 = *(uint32_t **)(parameter1 + 0x114);
  *(float *)(parameter1 + 0x108) = floatValue1;
  floatValue2 = *(float *)(parameter1 + 0x10c) * 0.995;
  doublePointer6 = doublePointer7;
  unsignedPointer8 = stackArray_88;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer8 = *(uint32_t *)doublePointer6;
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  *(float *)(parameter1 + 0x10c) = floatValue2;
  floatValue3 = (*(float *)(parameter1 + 0x110) - 35.68071) * 0.995;
  *(float *)(parameter1 + 0x110) = floatValue3;
  stackIntegerValue_c8 = parameter1;
  *doublePointer7 = (double)(floatValue1 + (float)*doublePointer7);
  *(double *)(parameter1 + 0xf8) = (double)(floatValue2 + (float)*(double *)(parameter1 + 0xf8));
  *(double *)(parameter1 + 0x100) = (double)(floatValue3 + (float)*(double *)(parameter1 + 0x100));
  doublePointer6 = doublePointer7;
  unsignedPointer8 = stackArray_b8;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer8 = *(uint32_t *)doublePointer6;
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  if (unsignedPointer9 == (uint32_t *)0x0) {
    stackFloatValue_c4 = 0.0;
  }
  else {
    stackFloatValue_c4 = (float)*unsignedPointer9;
  }
  if (*(uint32_t **)(parameter1 + 0x118) == (uint32_t *)0x0) {
    stackUnsignedValue_c0 = 0;
  }
  else {
    stackUnsignedValue_c0 = **(uint32_t **)(parameter1 + 0x118);
  }
  stackUnsignedValue_bc = 0x3f800000;
  unsignedValue4 = Game_GetEvent7(&stackUnsignedValue_cc,0xffffffff);
  unsignedValue4 = Game_GetWorld(stackArray_70,stackArray_88,stackArray_b8,1,unsignedValue4);
  Coll_Lines(unsignedValue4);
  if (stackIntegerValue_18 != 0) {
    FX_SmokeEmit(stackArray_68,1,1,*(uint32_t *)(parameter1 + 0x124),
                 *(float *)(parameter1 + 0x120) * 4096.0,0,0x45800000,3,1,stackArray_70,
                 string_1009_01_1_0053bc88,string_explo_proxy_0054063c,0x15,2,0x47c80000,0);
    QTask_FindType(parameter1);
    return;
  }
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
  floatValue10 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue4 = Game_GetWorld(parameter1,doublePointer7,(float)(floatValue10 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue4);
  stackUnsignedValue_cc = 0;
  unsignedPointer9 = stackArray_a0;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer9 = *(uint32_t *)doublePointer7;
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
    unsignedPointer9 = unsignedPointer9 + 1;
  }
  stackIntegerValue_c8 = 0;
  stackFloatValue_c4 = 0.0;
  unsignedValue4 = Game_GetRandom();
  floatValue10 = (long double)Random_Float(unsignedValue4);
  stackFloatValue_c4 = (float)((floatValue10 * (long double)0.75 + (long double)0.15) * (long double)4.096e+06 *
                     (long double)9.259259e-06);
  unsignedValue4 = Game_GetRandom();
  floatValue10 = (long double)Random_Float(unsignedValue4);
  unsignedValue4 = Game_GetRandom();
  floatValue11 = (long double)Random_Float(unsignedValue4);
  Particle2D_Add(*(uint32_t *)(parameter1 + 0x11c),stackArray_a0,&stackUnsignedValue_cc,
                 (float)((floatValue10 + (long double)1.0) * (long double)0.35),
                 (float)(((floatValue11 - (long double)0.5) + (floatValue11 - (long double)0.5)) * (long double)0.05235988 +
                        (long double)0.012799081),0,0x3f800000,7,7);
  return;
}
