/*
 * Project I.G.I. (2000) - decompiled function 0043DDB0
 *
 * Name      : Elevator_ParamsChanged
 * Module    : world
 * Signature : void Elevator_ParamsChanged(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Elevator_ParamsChanged(int32_t parameter1,char *parameter2)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  long double floatValue8;

  unsignedValue2 = DynObj_Missing(parameter1 + 0x170);
  RigidDynCubeObj_SetModel(parameter1,unsignedValue2);
  unsignedValue2 = *(uint32_t *)(parameter1 + 0x1a4);
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x120);
  unsignedPointer7 = unsignedPointer5;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  *(uint32_t *)(parameter1 + 0x1a8) = *(uint32_t *)(parameter1 + 0x1a0);
  *(uint32_t *)(parameter1 + 0x1bc) = 0;
  *(uint32_t *)(parameter1 + 400) = 0;
  *(uint32_t *)(parameter1 + 0x1ac) = unsignedValue2;
  integerValue3 = parameter1 + 0x1c4;
  integerValue6 = 10;
  do {
    Script_Isexists(integerValue3,parameter1);
    integerValue3 = integerValue3 + 0x50;
    integerValue6 = integerValue6 + -1;
  } while (integerValue6 != 0);
  Script_Isexists(parameter1 + 0x534,parameter1);
  Script_Isexists(parameter1 + 0x4e4,parameter1);
  Script_Isexists(parameter1 + 0x584,parameter1);
  floatValue8 = (long double)Physics_SimulateRigidBody(*(uint32_t *)(parameter1 + 0x180));
  floatValue1 = (float)floatValue8;
  *(uint32_t *)(parameter1 + 0x184) = *(uint32_t *)(parameter1 + 0x188);
  if (*(float *)(parameter1 + 0x188) < 0.0) {
    *(uint32_t *)(parameter1 + 0x184) = 0;
  }
  if (floatValue1 < *(float *)(parameter1 + 0x188)) {
    *(float *)(parameter1 + 0x184) = floatValue1;
  }
  Elevator_UpdatePlace(parameter1);
  if ((parameter2 != (char *)0x0) && (*parameter2 != '\0')) {
    unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
    unsignedPointer7 = (uint32_t *)(parameter1 + 0x108);
    for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *unsignedPointer7 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      unsignedPointer7 = unsignedPointer7 + 1;
    }
    unsignedPointer4 = unsignedPointer5;
    unsignedPointer7 = (uint32_t *)(parameter1 + 0x148);
    for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *unsignedPointer7 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      unsignedPointer7 = unsignedPointer7 + 1;
    }
  }
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x108);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x148);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer4 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  _globalData_0057c0ec = floatValue1;
  *(uint8_t *)(parameter1 + 0x5d7) = 0;
  *(uint8_t *)(parameter1 + 0x5d8) = 0;
  *(uint8_t *)(parameter1 + 0x640) = 1;
  return;
}
