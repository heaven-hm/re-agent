/*
 * Project I.G.I. (2000) - decompiled function 004FC0E0
 *
 * Name      : PhysicsObj_Collide
 * Module    : physics
 * Signature : void PhysicsObj_Collide(PhysObj * physObj, float floatValue, float floatValue2, float floatValue3, void * dataPtr, int intValue, void * msg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObj_Collide(PhysObj * physObj, float floatValue, float floatValue2, float floatValue3, void * dataPtr, int intValue, void * msg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(physObj));
  uint32_t push = (uint32_t)(floatValue);
  uint32_t damp = (uint32_t)(floatValue2);
  uint32_t spinDamp = (uint32_t)(floatValue3);
  uint32_t world = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t event = (uint32_t)(intValue);
  uint32_t message = (uint32_t)igi_guest_addr((const void *)(msg));
  float floatValue1;
  int32_t intValue2;
  float * floatPtr3;
  float * floatPtr4;
  uint32_t * uintPtr5;
  float * floatPtr6;
  double * doublePtr7;
  float * floatPtr8;
  uint32_t * uintPtr9;
  long double radius;
  double localVar_40;
  double localVar_38;
  double localVar_30;
  float localVar_28 [4];
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  int32_t localVar_4;

  floatPtr6 = (float *)(object + 0x70);
  floatPtr3 = floatPtr6;
  floatPtr4 = localVar_28;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *floatPtr4 = *floatPtr3;
    floatPtr3 = floatPtr3 + 1;
    floatPtr4 = floatPtr4 + 1;
  }
  uintPtr5 = (uint32_t *)(object + 0x20);
  doublePtr7 = &localVar_40;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *(uint32_t *)doublePtr7 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
  }
  PhysicsObj_Integrate((PhysObj *)(uintptr_t)((PhysObj *)(object)), (float)((float)(push)), (float)((float)(damp)), (float)((float)(spinDamp)));
  if (*(char *)(object + 0x6d8) != '\0') {
    PhysicsObj_CollideContacts(object,push,spinDamp,world,event,message);
  }
  if (*(char *)(object + 0x6d9) != '\0') {
    *(uint32_t *)(object + 0x108) = *(uint32_t *)(object + 0x108);
    *(uint32_t *)(object + 0x10c) = *(uint32_t *)(object + 0x10c);
    *(uint32_t *)(object + 0x110) = 0;
    Body_Update((Body *)(uintptr_t)(object + 0xf0));
  }
  if (40.96 < *(float *)(object + 0xf8)) {
    localVar_40 = (double)(*(float *)(object + 0x108) + (float)localVar_40);
    localVar_38 = (double)(*(float *)(object + 0x10c) + (float)localVar_38);
    localVar_30 = (double)(*(float *)(object + 0x110) + (float)localVar_30);
  }
  if (*(char *)(object + 0x6d9) != '\0') {
    *floatPtr6 = localVar_8 * *(float *)(object + 0x80) - localVar_c * *(float *)(object + 0x84);
    *(float *)(object + 0x74) =
         -(localVar_8 * *(float *)(object + 0x7c) - localVar_10 * *(float *)(object + 0x84));
    *(float *)(object + 0x78) =
         localVar_c * *(float *)(object + 0x7c) - localVar_10 * *(float *)(object + 0x80);
    *(float *)(object + 0x7c) =
         localVar_c * *(float *)(object + 0x78) - localVar_8 * *(float *)(object + 0x74);
    *(float *)(object + 0x80) = -(localVar_10 * *(float *)(object + 0x78) - localVar_8 * *floatPtr6);
    *(float *)(object + 0x88) = localVar_10;
    *(float *)(object + 0x84) = localVar_10 * *(float *)(object + 0x74) - localVar_c * *floatPtr6;
    *(float *)(object + 0x8c) = localVar_c;
    *(float *)(object + 0x90) = localVar_8;
  }
  if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else {
    floatValue1 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue1) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
  DynCube_Move(world,object,&localVar_40,(float)(radius * (long double)floatValue1));
  intValue2 = PhysicsObj_CheckContacts((PhysObj *)(uintptr_t)(object), (void *)(uintptr_t)(world), (int)(event), (void *)(uintptr_t)(message));
  if (intValue2 == 0) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
    if (*(float *)(object + 0x98) <= floatValue1) {
      if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
        floatValue1 = *(float *)(object + 0xa0);
      }
      else {
        floatValue1 = *(float *)(object + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(object + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
    DynCube_Move(world,object,object + 0x6c0,(float)(radius * (long double)floatValue1));
    floatPtr3 = (float *)(object + 0x694);
    floatPtr4 = floatPtr6;
    for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
      *floatPtr4 = *floatPtr3;
      floatPtr3 = floatPtr3 + 1;
      floatPtr4 = floatPtr4 + 1;
    }
  }
  *(double *)(object + 0x708) = *(double *)(object + 0x20) - *(double *)(object + 0x6c0);
  *(double *)(object + 0x710) = *(double *)(object + 0x28) - *(double *)(object + 0x6c8);
  *(double *)(object + 0x718) = *(double *)(object + 0x30) - *(double *)(object + 0x6d0);
  localVar_28[1] = (float)*(uint32_t *)(object + 0x6a0);
  localVar_28[0] = *(float *)(object + 0x694);
  localVar_28[3] = (float)*(uint32_t *)(object + 0x698);
  localVar_28[2] = (float)*(uint32_t *)(object + 0x6ac);
  localVar_14 = (float)*(uint32_t *)(object + 0x6b0);
  localVar_18 = (float)*(uint32_t *)(object + 0x6a4);
  floatValue1 = *(float *)(object + 0x78);
  localVar_c = (float)*(uint32_t *)(object + 0x6a8);
  localVar_10 = (float)*(uint32_t *)(object + 0x69c);
  localVar_4 = *(uint32_t *)(object + 0x6b8);
  floatPtr3 = (float *)(object + 0x6dc);
  localVar_8 = (float)*(uint32_t *)(object + 0x6b4);
  floatPtr4 = localVar_28;
  floatPtr8 = floatPtr3;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *floatPtr8 = *floatPtr4;
    floatPtr4 = floatPtr4 + 1;
    floatPtr8 = floatPtr8 + 1;
  }
  localVar_28[0] = *(float *)(object + 0x74) * *(float *)(uintptr_t)(int64_t)((object + 0x6e8)) +
                *floatPtr6 * *floatPtr3 + floatValue1 * *(float *)(object + 0x6f4);
  localVar_28[1] = *(float *)(object + 0x74) * *(float *)(object + 0x6ec) +
                *(float *)(uintptr_t)(int64_t)((object + 0x6e0)) * *floatPtr6 +
                *(float *)(object + 0x78) * *(float *)(object + 0x6f8);
  localVar_28[2] = *floatPtr6 * *(float *)(uintptr_t)(int64_t)((object + 0x6e4)) +
                *(float *)(object + 0x6fc) * *(float *)(object + 0x78) +
                *(float *)(object + 0x6f0) * *(float *)(object + 0x74);
  localVar_28[3] = *(float *)(object + 0x80) * *(float *)(uintptr_t)(int64_t)((object + 0x6e8)) +
                *(float *)(object + 0x6f4) * *(float *)(object + 0x84) +
                *(float *)(object + 0x7c) * *floatPtr3;
  localVar_4 = *(int32_t *)(object + 0x700) + 1 + *(int32_t *)(object + 0x94);
  localVar_18 = *(float *)(object + 0x7c) * *(float *)(uintptr_t)(int64_t)((object + 0x6e0)) +
             *(float *)(object + 0x80) * *(float *)(object + 0x6ec) +
             *(float *)(object + 0x84) * *(float *)(object + 0x6f8);
  localVar_14 = *(float *)(object + 0x7c) * *(float *)(uintptr_t)(int64_t)((object + 0x6e4)) +
             *(float *)(object + 0x6f0) * *(float *)(object + 0x80) +
             *(float *)(object + 0x6fc) * *(float *)(object + 0x84);
  localVar_10 = *(float *)(object + 0x6f4) * *(float *)(object + 0x90) +
             *(float *)(object + 0x88) * *floatPtr3 +
             *(float *)(uintptr_t)(int64_t)((object + 0x6e8)) * *(float *)(object + 0x8c);
  localVar_c = *(float *)(object + 0x88) * *(float *)(uintptr_t)(int64_t)((object + 0x6e0)) +
            *(float *)(object + 0x8c) * *(float *)(object + 0x6ec) +
            *(float *)(object + 0x90) * *(float *)(object + 0x6f8);
  localVar_8 = *(float *)(object + 0x6f0) * *(float *)(object + 0x8c) +
            *(float *)(object + 0x6fc) * *(float *)(object + 0x90) +
            *(float *)(object + 0x88) * *(float *)(uintptr_t)(int64_t)((object + 0x6e4));
  floatPtr4 = localVar_28;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *floatPtr3 = *floatPtr4;
    floatPtr4 = floatPtr4 + 1;
    floatPtr3 = floatPtr3 + 1;
  }
  uintPtr5 = (uint32_t *)(object + 0x20);
  uintPtr9 = (uint32_t *)(object + 0x6c0);
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr9 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr9 = uintPtr9 + 1;
  }
  floatPtr3 = (float *)(object + 0x694);
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *floatPtr3 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr3 = floatPtr3 + 1;
  }
  return;

}
