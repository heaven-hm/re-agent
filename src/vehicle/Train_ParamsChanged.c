/*
 * Project I.G.I. (2000) - decompiled function 0042A150
 *
 * Name      : Train_ParamsChanged
 * Module    : vehicle
 * Signature : void Train_ParamsChanged(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_ParamsChanged(int32_t parameter1,char *parameter2)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  int32_t integerValue6;
  float afStack_18 [3];
  float afStack_c [3];

  if ((parameter2 == (char *)0x0) || (*parameter2 == '\0')) {
    unsignedValue4 = 0;
  }
  else {
    unsignedValue4 = 1;
  }
  *(uint32_t *)(parameter1 + 0x768) = *(uint32_t *)(parameter1 + 0x76c);
  unsignedValue2 = DynObj_Missing(parameter1 + 0x780);
  RigidDynCubeObj_SetModel(parameter1,unsignedValue2);
  Model_GetLocalPoint(afStack_18,parameter1,0);
  Model_GetLocalPoint(afStack_c,parameter1,1);
  afStack_c[0] = afStack_18[0] - afStack_c[0];
  if (afStack_c[0] < 0.0) {
    afStack_c[0] = -afStack_c[0];
  }
  *(float *)(parameter1 + 0x74c) = afStack_c[0];
  if (afStack_18[0] < 0.0) {
    afStack_18[0] = -afStack_18[0];
  }
  *(float *)(parameter1 + 0x748) = afStack_18[0] / afStack_c[0];
  PhysicsObj_SetPhysType(parameter1,0);
  Vehicle_ResetControls(parameter1);
  Vehicle_DeleteParts(parameter1);
  CarGun_ConstructPath(parameter1);
  integerValue6 = *(int32_t *)(parameter1 + 0x14);
  if (*(int16_t *)(integerValue6 + 0x1c) != globalData_0057bcb8) {
    integerValue6 = parameter1;
  }
  Train_Place(integerValue6,unsignedValue4);
  unsignedPointer5 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8);
  if ((*unsignedPointer5 != 0) && (unsignedPointer5 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer5;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue3 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer5[7]])(unsignedPointer5,parameter2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer5 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer5 != (uint32_t *)0x0);
  }
  Script_Isexists(parameter1 + 0x890,parameter1);
  return;
}
