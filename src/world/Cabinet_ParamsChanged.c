/*
 * Project I.G.I. (2000) - decompiled function 004446E0
 *
 * Name      : Cabinet_ParamsChanged
 * Module    : world
 * Signature : void Cabinet_ParamsChanged(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Cabinet_ParamsChanged(int32_t parameter1,char *parameter2)
{
  float floatValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  long double floatValue6;

  unsignedValue3 = VirModel_Find(parameter1 + 0x10c);
  RigidDynCubeObj_SetModel(parameter1,unsignedValue3);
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
  floatValue6 = (long double)VirModel_GetRadius(*(uint32_t *)(parameter1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(parameter1 + 0x68),parameter1,parameter1 + 0xf0,(float)(floatValue6 * (long double)floatValue1))
  ;
  unsignedValue3 = DynCubeObj_GetPosition(parameter1);
  Sector_MoveObject(*(uint32_t *)(parameter1 + 0x68),parameter1,unsignedValue3);
  Matrix_SetRotZ(parameter1 + 0x70,*(uint32_t *)(parameter1 + 0x108));
  if (*(int32_t *)(parameter1 + 0xe8) != 0) {
    QTask_FindType(*(int32_t *)(parameter1 + 0xe8));
  }
  unsignedValue3 = MagicObjContainer_New(0,parameter1);
  *(uint32_t *)(parameter1 + 0xe8) = unsignedValue3;
  RigidDynCubeObj_CreateMagicObjs(unsignedValue3,parameter1,parameter1);
  if ((((parameter2 == (char *)0x0) || (*parameter2 == '\0')) &&
      (unsignedPointer5 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8), *unsignedPointer5 != 0)) && (unsignedPointer5 != (uint32_t *)0x0))
  {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer5;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue4 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer5[7]])(unsignedPointer5,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer5 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer5 != (uint32_t *)0x0);
  }
  return;
}
