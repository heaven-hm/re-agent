/*
 * Project I.G.I. (2000) - decompiled function 0051FD60
 *
 * Name      : MoveRigidObj_Changed
 * Module    : physics
 * Signature : void MoveRigidObj_Changed(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void MoveRigidObj_Changed(int32_t parameter1,char *parameter2)
{
  int32_t *pointerValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  float *floatPointer6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  uint32_t *unsignedPointer10;
  int32_t stackIntegerValue_4;

  stackIntegerValue_4 = 1;
  floatPointer6 = (float *)(parameter1 + 0x16c);
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x138);
  do {
    characterValue2 = Vec3d_Equal(unsignedPointer7,unsignedPointer7 + -0xc);
    if ((((characterValue2 == '\0') || (floatPointer6[-6] != *floatPointer6)) || (floatPointer6[-4] != floatPointer6[2])) ||
       (floatPointer6[-2] != floatPointer6[4])) {
      unsignedPointer8 = unsignedPointer7 + -0xc;
      unsignedPointer10 = unsignedPointer7;
      for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *unsignedPointer10 = *unsignedPointer8;
        unsignedPointer8 = unsignedPointer8 + 1;
        unsignedPointer10 = unsignedPointer10 + 1;
      }
      *floatPointer6 = floatPointer6[-6];
      floatPointer6[2] = floatPointer6[-4];
      floatPointer6[4] = floatPointer6[-2];
      *(double *)(parameter1 + 0x1a0) = (double)stackIntegerValue_4;
    }
    unsignedPointer7 = unsignedPointer7 + -6;
    stackIntegerValue_4 = stackIntegerValue_4 + -1;
    floatPointer6 = floatPointer6 + -1;
  } while (-1 < stackIntegerValue_4);
  unsignedValue3 = VirModel_Find(parameter1 + 0x180);
  RigidDynCubeObj_SetModel(parameter1,unsignedValue3);
  MoveRigidObj_Apply(parameter1,parameter1,1);
  Task_DeleteChildren(*(uint32_t *)(parameter1 + 0xe8));
  RigidDynCubeObj_CreateMagicObjs(*(uint32_t *)(parameter1 + 0xe8),parameter1,parameter1);
  if (((parameter2 == (char *)0x0) || (*parameter2 == '\0')) &&
     ((unsignedPointer9 = *(uint32_t **)(parameter1 + 8), *unsignedPointer9 != 0 && (unsignedPointer9 != (uint32_t *)0x0)))) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer9;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue4 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer9[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer9[7]])(unsignedPointer9,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer9 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer9 != (uint32_t *)0x0);
  }
  VarString_Bind(parameter1 + 0x1b4,parameter1);
  return;
}
