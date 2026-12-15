/*
 * Project I.G.I. (2000) - decompiled function 0043EC80
 *
 * Name      : GenericPhysicsObj_ParamsChanged
 * Module    : genericphysicsobj
 * Signature : void GenericPhysicsObj_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

void GenericPhysicsObj_ParamsChanged(int32_t parameter1)
{
  char *codePointer1;
  float floatValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  uint32_t *unsignedPointer8;
  char *codePointer9;
  uint32_t *unsignedPointer10;
  char *codePointer11;
  long double floatValue12;
  char acStack_100 [128];
  uint8_t stackArray_80 [128];

  codePointer1 = (char *)(parameter1 + 0x154);
  unsignedPointer8 = (uint32_t *)(parameter1 + 0x18c);
  unsignedPointer10 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer10 = *unsignedPointer8;
    unsignedPointer8 = unsignedPointer8 + 1;
    unsignedPointer10 = unsignedPointer10 + 1;
  }
  integerValue5 = DynObj_Missing(codePointer1);
  if (integerValue5 == 0) {
    if ((*codePointer1 != '\0') && (*(char *)(parameter1 + 0x155) != '*')) {
      Game_DataSymbolLoad(stackArray_80,string_Model_s_not_available_0053bcac,codePointer1);
      unsignedValue6 = 0xffffffff;
      codePointer9 = codePointer1;
      do {
        codePointer11 = codePointer9;
        if (unsignedValue6 == 0) break;
        unsignedValue6 = unsignedValue6 - 1;
        codePointer11 = codePointer9 + 1;
        characterValue3 = *codePointer9;
        codePointer9 = codePointer11;
      } while (characterValue3 != '\0');
      unsignedValue6 = ~unsignedValue6;
      codePointer9 = codePointer11 + -unsignedValue6;
      codePointer11 = acStack_100;
      for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
        *(uint32_t *)codePointer11 = *(uint32_t *)codePointer9;
        codePointer9 = codePointer9 + 4;
        codePointer11 = codePointer11 + 4;
      }
      for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *codePointer11 = *codePointer9;
        codePointer9 = codePointer9 + 1;
        codePointer11 = codePointer11 + 1;
      }
      Game_DataSymbolLoad(codePointer1,string_s_0053bca0,acStack_100);
    }
  }
  else {
    RigidDynCubeObj_SetModel(parameter1,integerValue5);
    unsignedValue4 = PhysicsObjType_Find(codePointer1);
    PhysicsObj_SetPhysType(parameter1,unsignedValue4);
  }
  *(uint32_t *)(parameter1 + 0x108) = *(uint32_t *)(parameter1 + 0x180);
  *(uint32_t *)(parameter1 + 0x10c) = *(uint32_t *)(parameter1 + 0x184);
  *(uint32_t *)(parameter1 + 0x110) = *(uint32_t *)(parameter1 + 0x188);
  Body_Update(parameter1 + 0xf0);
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
  floatValue12 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue4 = Game_GetWorld(parameter1,parameter1 + 0x168,(float)(floatValue12 * (long double)floatValue2));
  WorldObject_CommitTransform(unsignedValue4);
  return;
}
