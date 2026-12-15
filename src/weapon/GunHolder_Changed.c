/*
 * Project I.G.I. (2000) - decompiled function 0046E7F0
 *
 * Name      : GunHolder_Changed
 * Module    : weapon
 * Signature : void GunHolder_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.917, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunHolder_Changed(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  long double floatValue10;

  unsignedValue4 = VirModel_Find(parameter1 + 0x25d8);
  RigidDynCubeObj_SetModel(parameter1,unsignedValue4);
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
  floatValue10 = (long double)VirModel_GetRadius(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue4 = Game_GetWorld(parameter1,parameter1 + 0x2598,(float)(floatValue10 * (long double)floatValue1));
  DynCube_Move(unsignedValue4);
  integerValue2 = *(int32_t *)(parameter1 + 0xe8);
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x25b0);
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer9 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    unsignedPointer9 = unsignedPointer9 + 1;
  }
  if (integerValue2 != 0) {
    QTask_FindType(integerValue2);
  }
  unsignedValue4 = MagicObjContainer_New(0,parameter1);
  *(uint32_t *)(parameter1 + 0xe8) = unsignedValue4;
  RigidDynCubeObj_CreateMagicObjs(unsignedValue4,parameter1,parameter1);
  unsignedPointer8 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8);
  if ((*unsignedPointer8 != 0) && (unsignedPointer8 != (uint32_t *)0x0)) {
    do {
      pointerValue3 = (int32_t *)*unsignedPointer8;
      if (pointerValue3 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue3 != 0) & (uint32_t)pointerValue3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue5 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]])(unsignedPointer8,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer8 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer8 != (uint32_t *)0x0);
  }
  VarString_Bind(parameter1 + 0x25f4,parameter1);
  VarString_Bind(parameter1 + 0x2644,parameter1);
  *(double *)(parameter1 + 0x130) = (double)(*(float *)(parameter1 + 0x25e8) * 0.017453292);
  *(double *)(parameter1 + 0x138) = (double)(*(float *)(parameter1 + 0x25ec) * 0.017453292);
  *(double *)(parameter1 + 0x140) = (double)(*(float *)(parameter1 + 0x25f0) * 4096.0);
  unsignedValue4 = Human_GetMaskType(4,8);
  AIDetector_Init(parameter1 + 0x168,1,4,unsignedValue4);
  return;
}
