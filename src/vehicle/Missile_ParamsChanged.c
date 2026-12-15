/*
 * Project I.G.I. (2000) - decompiled function 00429540
 *
 * Name      : Missile_ParamsChanged
 * Module    : vehicle
 * Signature : void Missile_ParamsChanged(int32_t parameter1)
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

void Missile_ParamsChanged(int32_t parameter1)
{
  char *codePointer1;
  float floatValue2;
  char characterValue3;
  int32_t *pointerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t *unsignedPointer9;
  char *codePointer10;
  uint32_t *unsignedPointer11;
  uint32_t *unsignedPointer12;
  char *codePointer13;
  long double floatValue14;
  char acStack_100 [128];
  uint8_t stackArray_80 [128];

  codePointer1 = (char *)(parameter1 + 0x154);
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer12 = (uint32_t *)(parameter1 + 0x18c);
  for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer12 = *unsignedPointer9;
    unsignedPointer9 = unsignedPointer9 + 1;
    unsignedPointer12 = unsignedPointer12 + 1;
  }
  integerValue7 = DynObj_Missing(codePointer1);
  Vehicle_DeleteParts(parameter1);
  if (integerValue7 == 0) {
    if ((*codePointer1 != '\0') && (*(char *)(parameter1 + 0x155) != '*')) {
      Game_DataSymbolLoad(stackArray_80,string_Model_s_not_available_0053bcac,codePointer1);
      unsignedValue6 = 0xffffffff;
      codePointer10 = codePointer1;
      do {
        codePointer13 = codePointer10;
        if (unsignedValue6 == 0) break;
        unsignedValue6 = unsignedValue6 - 1;
        codePointer13 = codePointer10 + 1;
        characterValue3 = *codePointer10;
        codePointer10 = codePointer13;
      } while (characterValue3 != '\0');
      unsignedValue6 = ~unsignedValue6;
      codePointer10 = codePointer13 + -unsignedValue6;
      codePointer13 = acStack_100;
      for (unsignedValue8 = unsignedValue6 >> 2; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
        *(uint32_t *)codePointer13 = *(uint32_t *)codePointer10;
        codePointer10 = codePointer10 + 4;
        codePointer13 = codePointer13 + 4;
      }
      for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *codePointer13 = *codePointer10;
        codePointer10 = codePointer10 + 1;
        codePointer13 = codePointer13 + 1;
      }
      Game_DataSymbolLoad(codePointer1,string_s_0053bca0,acStack_100);
    }
  }
  else {
    RigidDynCubeObj_SetModel(parameter1,integerValue7);
    unsignedValue5 = PhysicsObjType_Find(codePointer1);
    PhysicsObj_SetPhysType(parameter1,unsignedValue5);
  }
  *(uint32_t *)(parameter1 + 0x730) = *(uint32_t *)(parameter1 + 0x740);
  *(uint32_t *)(parameter1 + 0x720) = *(uint32_t *)(parameter1 + 0x740);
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
  unsignedValue5 = Game_GetWorld(parameter1,parameter1 + 0x168,(float)(floatValue14 * (long double)floatValue2));
  WorldObject_CommitTransform(unsignedValue5);
  CarGun_ConstructPath(parameter1);
  unsignedPointer11 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8);
  if ((*unsignedPointer11 != 0) && (unsignedPointer11 != (uint32_t *)0x0)) {
    do {
      pointerValue4 = (int32_t *)*unsignedPointer11;
      if (pointerValue4 == (int32_t *)0x0) {
        unsignedValue6 = 0;
      }
      else {
        unsignedValue6 = -(uint32_t)(*pointerValue4 != 0) & (uint32_t)pointerValue4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue6 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]])(unsignedPointer11,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer11 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer11 != (uint32_t *)0x0);
  }
  return;
}
