/*
 * Project I.G.I. (2000) - decompiled function 004432F0
 *
 * Name      : SCameraLens_WorldAdd
 * Module    : scameralens
 * Signature : void SCameraLens_WorldAdd(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_WorldAdd(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;
  long double floatValue7;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  integerValue2 = *(int32_t *)(parameter1 + 0x25d0);
  WeaponType_UpdateAnim(&stackDoubleValue_18,integerValue2,0);
  stackDoubleValue_18 = stackDoubleValue_18 + *(double *)(integerValue2 + 0x20);
  stackDoubleValue_10 = stackDoubleValue_10 + *(double *)(integerValue2 + 0x28);
  stackDoubleValue_8 = stackDoubleValue_8 + *(double *)(integerValue2 + 0x30);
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
  floatValue7 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),1);
  DynCube_Add(*(uint32_t *)(parameter2 + 4),parameter1,&stackDoubleValue_18,(float)(floatValue7 * (long double)floatValue1));
  unsignedValue4 = DynCubeObj_GetPosition(parameter1);
  Sector_AddObject(*(uint32_t *)(parameter1 + 0x68),parameter1,unsignedValue4);
  unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
    do {
      pointerValue3 = (int32_t *)*unsignedPointer6;
      if (pointerValue3 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue3 != 0) & (uint32_t)pointerValue3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue5 = World_GetEvent0();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])(unsignedPointer6,parameter2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer6 != (uint32_t *)0x0);
  }
  return;
}
