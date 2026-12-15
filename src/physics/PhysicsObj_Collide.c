/*
 * Project I.G.I. (2000) - decompiled function 004FC0E0
 *
 * Name      : PhysicsObj_Collide
 * Module    : physics
 * Signature : void PhysicsObj_Collide(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObj_Collide(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7)
{
  float floatValue1;
  int32_t integerValue2;
  float *floatPointer3;
  float *floatPointer4;
  uint32_t *unsignedPointer5;
  float *floatPointer6;
  double *doublePointer7;
  float *floatPointer8;
  uint32_t *unsignedPointer9;
  long double floatValue10;
  double localValue_40;
  double localValue_38;
  double localValue_30;
  float localValue_28 [4];
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  int32_t localValue_4;

  floatPointer6 = (float *)(parameter1 + 0x70);
  floatPointer3 = floatPointer6;
  floatPointer4 = localValue_28;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *floatPointer4 = *floatPointer3;
    floatPointer3 = floatPointer3 + 1;
    floatPointer4 = floatPointer4 + 1;
  }
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x20);
  doublePointer7 = &localValue_40;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *(uint32_t *)doublePointer7 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
  }
  PhysicsObj_Integrate(parameter1,parameter2,parameter3,parameter4,parameter5);
  if (*(char *)(parameter1 + 0x6d8) != '\0') {
    Body_ResolveCollision(parameter1,parameter2,parameter4,parameter5,parameter6,parameter7);
  }
  if (*(char *)(parameter1 + 0x6d9) != '\0') {
    *(uint32_t *)(parameter1 + 0x108) = *(uint32_t *)(parameter1 + 0x108);
    *(uint32_t *)(parameter1 + 0x10c) = *(uint32_t *)(parameter1 + 0x10c);
    *(uint32_t *)(parameter1 + 0x110) = 0;
    Body_Update(parameter1 + 0xf0);
  }
  if (40.96 < *(float *)(parameter1 + 0xf8)) {
    localValue_40 = (double)(*(float *)(parameter1 + 0x108) + (float)localValue_40);
    localValue_38 = (double)(*(float *)(parameter1 + 0x10c) + (float)localValue_38);
    localValue_30 = (double)(*(float *)(parameter1 + 0x110) + (float)localValue_30);
  }
  if (*(char *)(parameter1 + 0x6d9) != '\0') {
    *floatPointer6 = localValue_8 * *(float *)(parameter1 + 0x80) - localValue_c * *(float *)(parameter1 + 0x84);
    *(float *)(parameter1 + 0x74) =
         -(localValue_8 * *(float *)(parameter1 + 0x7c) - localValue_10 * *(float *)(parameter1 + 0x84));
    *(float *)(parameter1 + 0x78) =
         localValue_c * *(float *)(parameter1 + 0x7c) - localValue_10 * *(float *)(parameter1 + 0x80);
    *(float *)(parameter1 + 0x7c) =
         localValue_c * *(float *)(parameter1 + 0x78) - localValue_8 * *(float *)(parameter1 + 0x74);
    *(float *)(parameter1 + 0x80) = -(localValue_10 * *(float *)(parameter1 + 0x78) - localValue_8 * *floatPointer6);
    *(float *)(parameter1 + 0x88) = localValue_10;
    *(float *)(parameter1 + 0x84) = localValue_10 * *(float *)(parameter1 + 0x74) - localValue_c * *floatPointer6;
    *(float *)(parameter1 + 0x8c) = localValue_c;
    *(float *)(parameter1 + 0x90) = localValue_8;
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
  WorldObject_CommitTransform(parameter5,parameter1,&localValue_40,(float)(floatValue10 * (long double)floatValue1));
  integerValue2 = PhysicsObj_CheckContacts(parameter1,parameter5,parameter6,parameter7);
  if (integerValue2 == 0) {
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
    WorldObject_CommitTransform(parameter5,parameter1,parameter1 + 0x6c0,(float)(floatValue10 * (long double)floatValue1));
    floatPointer3 = (float *)(parameter1 + 0x694);
    floatPointer4 = floatPointer6;
    for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *floatPointer4 = *floatPointer3;
      floatPointer3 = floatPointer3 + 1;
      floatPointer4 = floatPointer4 + 1;
    }
  }
  *(double *)(parameter1 + 0x708) = *(double *)(parameter1 + 0x20) - *(double *)(parameter1 + 0x6c0);
  *(double *)(parameter1 + 0x710) = *(double *)(parameter1 + 0x28) - *(double *)(parameter1 + 0x6c8);
  *(double *)(parameter1 + 0x718) = *(double *)(parameter1 + 0x30) - *(double *)(parameter1 + 0x6d0);
  localValue_28[1] = (float)*(uint32_t *)(parameter1 + 0x6a0);
  localValue_28[0] = *(float *)(parameter1 + 0x694);
  localValue_28[3] = (float)*(uint32_t *)(parameter1 + 0x698);
  localValue_28[2] = (float)*(uint32_t *)(parameter1 + 0x6ac);
  localValue_14 = (float)*(uint32_t *)(parameter1 + 0x6b0);
  localValue_18 = (float)*(uint32_t *)(parameter1 + 0x6a4);
  floatValue1 = *(float *)(parameter1 + 0x78);
  localValue_c = (float)*(uint32_t *)(parameter1 + 0x6a8);
  localValue_10 = (float)*(uint32_t *)(parameter1 + 0x69c);
  localValue_4 = *(uint32_t *)(parameter1 + 0x6b8);
  floatPointer3 = (float *)(parameter1 + 0x6dc);
  localValue_8 = (float)*(uint32_t *)(parameter1 + 0x6b4);
  floatPointer4 = localValue_28;
  floatPointer8 = floatPointer3;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *floatPointer8 = *floatPointer4;
    floatPointer4 = floatPointer4 + 1;
    floatPointer8 = floatPointer8 + 1;
  }
  localValue_28[0] = *(float *)(parameter1 + 0x74) * *(float *)(parameter1 + 0x6e8) +
                *floatPointer6 * *floatPointer3 + floatValue1 * *(float *)(parameter1 + 0x6f4);
  localValue_28[1] = *(float *)(parameter1 + 0x74) * *(float *)(parameter1 + 0x6ec) +
                *(float *)(parameter1 + 0x6e0) * *floatPointer6 +
                *(float *)(parameter1 + 0x78) * *(float *)(parameter1 + 0x6f8);
  localValue_28[2] = *floatPointer6 * *(float *)(parameter1 + 0x6e4) +
                *(float *)(parameter1 + 0x6fc) * *(float *)(parameter1 + 0x78) +
                *(float *)(parameter1 + 0x6f0) * *(float *)(parameter1 + 0x74);
  localValue_28[3] = *(float *)(parameter1 + 0x80) * *(float *)(parameter1 + 0x6e8) +
                *(float *)(parameter1 + 0x6f4) * *(float *)(parameter1 + 0x84) +
                *(float *)(parameter1 + 0x7c) * *floatPointer3;
  localValue_4 = *(int32_t *)(parameter1 + 0x700) + 1 + *(int32_t *)(parameter1 + 0x94);
  localValue_18 = *(float *)(parameter1 + 0x7c) * *(float *)(parameter1 + 0x6e0) +
             *(float *)(parameter1 + 0x80) * *(float *)(parameter1 + 0x6ec) +
             *(float *)(parameter1 + 0x84) * *(float *)(parameter1 + 0x6f8);
  localValue_14 = *(float *)(parameter1 + 0x7c) * *(float *)(parameter1 + 0x6e4) +
             *(float *)(parameter1 + 0x6f0) * *(float *)(parameter1 + 0x80) +
             *(float *)(parameter1 + 0x6fc) * *(float *)(parameter1 + 0x84);
  localValue_10 = *(float *)(parameter1 + 0x6f4) * *(float *)(parameter1 + 0x90) +
             *(float *)(parameter1 + 0x88) * *floatPointer3 +
             *(float *)(parameter1 + 0x6e8) * *(float *)(parameter1 + 0x8c);
  localValue_c = *(float *)(parameter1 + 0x88) * *(float *)(parameter1 + 0x6e0) +
            *(float *)(parameter1 + 0x8c) * *(float *)(parameter1 + 0x6ec) +
            *(float *)(parameter1 + 0x90) * *(float *)(parameter1 + 0x6f8);
  localValue_8 = *(float *)(parameter1 + 0x6f0) * *(float *)(parameter1 + 0x8c) +
            *(float *)(parameter1 + 0x6fc) * *(float *)(parameter1 + 0x90) +
            *(float *)(parameter1 + 0x88) * *(float *)(parameter1 + 0x6e4);
  floatPointer4 = localValue_28;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *floatPointer3 = *floatPointer4;
    floatPointer4 = floatPointer4 + 1;
    floatPointer3 = floatPointer3 + 1;
  }
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x6c0);
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer9 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer9 = unsignedPointer9 + 1;
  }
  floatPointer3 = (float *)(parameter1 + 0x694);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *floatPointer3 = *floatPointer6;
    floatPointer6 = floatPointer6 + 1;
    floatPointer3 = floatPointer3 + 1;
  }
  return;
}
