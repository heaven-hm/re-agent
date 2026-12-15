/*
 * Project I.G.I. (2000) - decompiled function 004F2B90
 *
 * Name      : EditRigidObj_ParamsChanged
 * Module    : editrigidobj
 * Signature : void EditRigidObj_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.9, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

void EditRigidObj_ParamsChanged(int32_t parameter1)
{
  float floatValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  long double floatValue9;

  *(uint32_t *)(parameter1 + 0xa8) = *(uint32_t *)(parameter1 + 0x140);
  *(uint32_t *)(parameter1 + 0xac) = *(uint32_t *)(parameter1 + 0x144);
  *(uint32_t *)(parameter1 + 0xb0) = *(uint32_t *)(parameter1 + 0x148);
  *(uint32_t *)(parameter1 + 0xb4) = *(uint32_t *)(parameter1 + 0x14c);
  *(uint32_t *)(parameter1 + 0xb8) = *(uint32_t *)(parameter1 + 0x150);
  *(uint32_t *)(parameter1 + 0xbc) = *(uint32_t *)(parameter1 + 0x154);
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x108);
  unsignedPointer8 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer8 = *unsignedPointer6;
    unsignedPointer6 = unsignedPointer6 + 1;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  integerValue5 = VirModel_Find(parameter1 + 0x130);
  if (integerValue5 != 0) {
    RigidDynCubeObj_SetModel(parameter1,integerValue5);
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
  floatValue9 = (long double)VirModel_GetRadius(*(uint32_t *)(parameter1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(parameter1 + 0x68),parameter1,parameter1 + 0xf0,(float)(floatValue9 * (long double)floatValue1))
  ;
  Sector_MoveObject(*(uint32_t *)(parameter1 + 0x68),parameter1,parameter1 + 0xf0);
  if (*(int32_t *)(parameter1 + 0xe8) != 0) {
    QTask_FindType(*(int32_t *)(parameter1 + 0xe8));
  }
  unsignedValue3 = MagicObjContainer_New(0,parameter1);
  *(uint32_t *)(parameter1 + 0xe8) = unsignedValue3;
  RigidDynCubeObj_CreateMagicObjs(unsignedValue3,parameter1,parameter1);
  unsignedPointer7 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer7;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue4 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])(unsignedPointer7,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  EditRigidObj_Attach(parameter1);
  return;
}
