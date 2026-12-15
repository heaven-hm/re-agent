/*
 * Project I.G.I. (2000) - decompiled function 00440280
 *
 * Name      : Ladder_Create
 * Module    : ladder
 * Signature : void Ladder_Create(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ladder.h"

void Ladder_Create(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  long double floatValue6;
  uint32_t stackArray_18 [2];
  float stackFloatValue_10;
  uint8_t stackArray_c [8];
  float stackFloatValue_4;

  unsignedValue2 = Game_GetTaskList0(parameter1);
  DynObj_QtasklistIsFull(unsignedValue2);
  integerValue3 = DynObj_Missing(*parameter2);
  if (integerValue3 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*parameter2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_Init_004C5710(parameter2[1],parameter1,integerValue3);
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
  floatValue6 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),1);
  DynCube_Add(parameter2[1],parameter1,parameter2 + 2,(float)(floatValue6 * (long double)floatValue1));
  unsignedPointer4 = parameter2 + 0xe;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  unsignedValue2 = parameter2[0x22];
  *(uint32_t *)(parameter1 + 0x130) = unsignedValue2;
  Car_GunCreate(parameter1,parameter1,unsignedValue2);
  Model_GetLocalPoint(stackArray_18,parameter1,2);
  Model_GetLocalPoint(stackArray_c,parameter1,3);
  stackFloatValue_10 = stackFloatValue_10 - stackFloatValue_4;
  if (stackFloatValue_10 < 0.0) {
    stackFloatValue_10 = -stackFloatValue_10;
  }
  stackArray_18[0] = (uint32_t)(int64_t)ROUND(stackFloatValue_10 * 0.00081380206);
  *(uint32_t *)(parameter1 + 0x138) = stackArray_18[0];
  return;
}
