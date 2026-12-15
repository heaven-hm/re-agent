/*
 * Project I.G.I. (2000) - decompiled function 00434770
 *
 * Name      : Plane_ParamsChanged
 * Module    : vehicle
 * Signature : void Plane_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.929, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Plane_ParamsChanged(int32_t parameter1)
{
  char *codePointer1;
  char characterValue2;
  int32_t *pointerValue3;
  float floatValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  float floatValue9;
  char *codePointer10;
  uint32_t *unsignedPointer11;
  uint32_t *unsignedPointer12;
  char *codePointer13;
  uint32_t *unsignedPointer14;
  long double floatValue15;
  char acStack_100 [128];
  uint8_t stackArray_80 [128];

  codePointer1 = (char *)(parameter1 + 0x154);
  integerValue5 = DynObj_Missing(codePointer1);
  Vehicle_DeleteParts(parameter1);
  if (integerValue5 == 0) {
    if ((*codePointer1 != '\0') && (*(char *)(parameter1 + 0x155) != '*')) {
      Game_DataSymbolLoad(stackArray_80,string_Model_s_not_available_0053bcac,codePointer1);
      unsignedValue7 = 0xffffffff;
      codePointer10 = codePointer1;
      do {
        codePointer13 = codePointer10;
        if (unsignedValue7 == 0) break;
        unsignedValue7 = unsignedValue7 - 1;
        codePointer13 = codePointer10 + 1;
        characterValue2 = *codePointer10;
        codePointer10 = codePointer13;
      } while (characterValue2 != '\0');
      unsignedValue7 = ~unsignedValue7;
      codePointer10 = codePointer13 + -unsignedValue7;
      codePointer13 = acStack_100;
      for (unsignedValue8 = unsignedValue7 >> 2; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
        *(uint32_t *)codePointer13 = *(uint32_t *)codePointer10;
        codePointer10 = codePointer10 + 4;
        codePointer13 = codePointer13 + 4;
      }
      for (unsignedValue7 = unsignedValue7 & 3; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
        *codePointer13 = *codePointer10;
        codePointer10 = codePointer10 + 1;
        codePointer13 = codePointer13 + 1;
      }
      Game_DataSymbolLoad(codePointer1,string_s_0053bca0,acStack_100);
    }
  }
  else {
    RigidDynCubeObj_SetModel(parameter1,integerValue5);
    unsignedValue6 = PhysicsObjType_Find(codePointer1);
    PhysicsObj_SetPhysType(parameter1,unsignedValue6);
    Plane_ResetControls(parameter1);
  }
  *(uint32_t *)(parameter1 + 0x730) = *(uint32_t *)(parameter1 + 0x740);
  *(float *)(parameter1 + 0x720) = *(float *)(parameter1 + 0x740);
  if (((*(float *)(parameter1 + 0x180) == 0.0) && (*(float *)(parameter1 + 0x184) == 0.0)) &&
     (*(float *)(parameter1 + 0x188) == 0.0)) {
    if (*(int32_t *)(parameter1 + 0x1b4) == 0) goto label_004348ed;
    floatValue4 = *(float *)(parameter1 + 0x740) * **(float **)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4) * 30.34074
    ;
    floatValue9 = floatValue4 * *(float *)(parameter1 + 0x8c);
    *(float *)(parameter1 + 0x108) = floatValue4 * *(float *)(parameter1 + 0x74);
    *(float *)(parameter1 + 0x10c) = floatValue4 * *(float *)(parameter1 + 0x80);
  }
  else {
    *(uint32_t *)(parameter1 + 0x108) = *(uint32_t *)(parameter1 + 0x180);
    *(uint32_t *)(parameter1 + 0x10c) = *(uint32_t *)(parameter1 + 0x184);
    floatValue9 = *(float *)(parameter1 + 0x188);
  }
  *(float *)(parameter1 + 0x110) = floatValue9;
  Body_Update(parameter1 + 0xf0);
label_004348ed:
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue9 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue9 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue9) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue9 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue9 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue9 = *(float *)(parameter1 + 0x98);
  }
  floatValue15 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue6 = Game_GetWorld(parameter1,parameter1 + 0x168,(float)(floatValue15 * (long double)floatValue9));
  WorldObject_CommitTransform(unsignedValue6);
  unsignedPointer11 = (uint32_t *)(parameter1 + 0x18c);
  unsignedPointer14 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer14 = *unsignedPointer11;
    unsignedPointer11 = unsignedPointer11 + 1;
    unsignedPointer14 = unsignedPointer14 + 1;
  }
  CarGun_ConstructPath(parameter1);
  unsignedPointer12 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8);
  if ((*unsignedPointer12 != 0) && (unsignedPointer12 != (uint32_t *)0x0)) {
    do {
      pointerValue3 = (int32_t *)*unsignedPointer12;
      if (pointerValue3 == (int32_t *)0x0) {
        unsignedValue7 = 0;
      }
      else {
        unsignedValue7 = -(uint32_t)(*pointerValue3 != 0) & (uint32_t)pointerValue3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue7 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer12[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer12[7]])(unsignedPointer12,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer12 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer12 != (uint32_t *)0x0);
  }
  Script_Isexists(parameter1 + 0x838,parameter1);
  return;
}
