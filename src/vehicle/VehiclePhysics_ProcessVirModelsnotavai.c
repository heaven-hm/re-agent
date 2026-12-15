/*
 * Project I.G.I. (2000) - decompiled function 00434E10
 *
 * Name      : VehiclePhysics_ProcessVirModelsnotavai
 * Module    : vehicle
 * Signature : void VehiclePhysics_ProcessVirModelsnotavai(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.167, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void VehiclePhysics_ProcessVirModelsnotavai(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float *floatPointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  long double floatValue7;

  integerValue3 = DynObj_Missing(*parameter2);
  if (integerValue3 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*parameter2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  unsignedPointer5 = parameter2 + 8;
  unsignedPointer6 = (uint32_t *)(parameter1 + 0xf0);
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  unsignedPointer5 = parameter2 + 0x18;
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x108);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  RigidDynCubeObj_Init_004C5710(parameter2[1],parameter1,integerValue3);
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
  floatValue7 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),2);
  DynCube_Add(parameter2[1],parameter1,parameter2 + 2,(float)(floatValue7 * (long double)floatValue1));
  unsignedPointer5 = parameter2 + 0xe;
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  integerValue3 = parameter2[0x22];
  *(int32_t *)(parameter1 + 0x130) = integerValue3;
  floatPointer2 = (float *)parameter2[0x23];
  *(float **)(parameter1 + 0x138) = floatPointer2;
  if (*(char *)(integerValue3 + 0x82c) == '\0') {
    floatValue1 = 0.0;
  }
  else {
    floatValue1 = *floatPointer2 * 0.017453292;
  }
  *(float *)(parameter1 + 0x13c) = floatValue1;
  CockpitShield_SetMatrix(parameter1,integerValue3 + 0x70);
  return;
}
