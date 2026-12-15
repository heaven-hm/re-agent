/*
 * Project I.G.I. (2000) - decompiled function 0042F530
 *
 * Name      : Car_ParamsChanged
 * Module    : vehicle
 * Signature : void Car_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.941, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_ParamsChanged(int32_t parameter1)
{
  char *codePointer1;
  float floatValue2;
  char characterValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  char *codePointer9;
  uint32_t *unsignedPointer10;
  uint32_t *unsignedPointer11;
  char *codePointer12;
  uint32_t *unsignedPointer13;
  long double floatValue14;
  char acStack_100 [128];
  uint8_t stackArray_80 [128];

  codePointer1 = (char *)(parameter1 + 0x154);
  integerValue5 = DynObj_Missing(codePointer1);
  *(uint8_t *)(parameter1 + 0x91c) = 0;
  *(uint8_t *)(parameter1 + 0x2ed5) = 0;
  if (integerValue5 == 0) {
    if ((*codePointer1 != '\0') && (*(char *)(parameter1 + 0x155) != '*')) {
      Game_DataSymbolLoad(stackArray_80,string_Model_s_not_available_0053bcac,codePointer1);
      unsignedValue7 = 0xffffffff;
      codePointer9 = codePointer1;
      do {
        codePointer12 = codePointer9;
        if (unsignedValue7 == 0) break;
        unsignedValue7 = unsignedValue7 - 1;
        codePointer12 = codePointer9 + 1;
        characterValue3 = *codePointer9;
        codePointer9 = codePointer12;
      } while (characterValue3 != '\0');
      unsignedValue7 = ~unsignedValue7;
      codePointer9 = codePointer12 + -unsignedValue7;
      codePointer12 = acStack_100;
      for (unsignedValue8 = unsignedValue7 >> 2; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
        *(uint32_t *)codePointer12 = *(uint32_t *)codePointer9;
        codePointer9 = codePointer9 + 4;
        codePointer12 = codePointer12 + 4;
      }
      for (unsignedValue7 = unsignedValue7 & 3; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
        *codePointer12 = *codePointer9;
        codePointer9 = codePointer9 + 1;
        codePointer12 = codePointer12 + 1;
      }
      Game_DataSymbolLoad(codePointer1,string_s_0053bca0,acStack_100);
    }
  }
  else {
    RigidDynCubeObj_SetModel(parameter1,integerValue5);
    integerValue5 = PhysicsObjType_Find(codePointer1);
    if (integerValue5 != 0) {
      PhysicsObj_SetPhysType(parameter1,integerValue5);
      Vehicle_ResetControls(parameter1);
      Car_ApplyWheelDrop(parameter1);
      Car_InitWheels(parameter1);
      *(double *)(parameter1 + 0xa58) = (double)(*(float *)(parameter1 + 0x2ec0) * 0.017453292);
      *(double *)(parameter1 + 0xa60) = (double)(*(float *)(parameter1 + 0x2ec4) * 0.017453292);
      *(double *)(parameter1 + 0xa68) = (double)(*(float *)(parameter1 + 0x2ec8) * 4096.0);
      unsignedValue6 = Human_GetMaskType(4,8);
      AIDetector_Init(parameter1 + 0xa90,1,4,unsignedValue6);
    }
  }
  *(uint32_t *)(parameter1 + 0x730) = *(uint32_t *)(parameter1 + 0x740);
  *(uint32_t *)(parameter1 + 0x720) = *(uint32_t *)(parameter1 + 0x740);
  *(uint8_t *)(parameter1 + 0x91d) = 0;
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue2 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue2 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue2) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue2 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue2 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue2 = *(float *)(parameter1 + 0x98);
  }
  floatValue14 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue6 = Game_GetWorld(parameter1,parameter1 + 0x168,(float)(floatValue14 * (long double)floatValue2));
  WorldObject_CommitTransform(unsignedValue6);
  unsignedPointer10 = (uint32_t *)(parameter1 + 0x18c);
  unsignedPointer13 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer13 = *unsignedPointer10;
    unsignedPointer10 = unsignedPointer10 + 1;
    unsignedPointer13 = unsignedPointer13 + 1;
  }
  Vehicle_DeleteParts(parameter1);
  CarGun_ConstructPath(parameter1);
  unsignedPointer11 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8);
  if ((*unsignedPointer11 != 0) && (unsignedPointer11 != (uint32_t *)0x0)) {
    do {
      pointerValue4 = (int32_t *)*unsignedPointer11;
      if (pointerValue4 == (int32_t *)0x0) {
        unsignedValue7 = 0;
      }
      else {
        unsignedValue7 = -(uint32_t)(*pointerValue4 != 0) & (uint32_t)pointerValue4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue7 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]])(unsignedPointer11,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer11 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer11 != (uint32_t *)0x0);
  }
  Script_Isexists(parameter1 + 0x928,parameter1);
  Script_Isexists(parameter1 + 0x978,parameter1);
  Script_Isexists(parameter1 + 0x9c8,parameter1);
  return;
}
