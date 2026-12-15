/*
 * Project I.G.I. (2000) - decompiled function 00481C40
 *
 * Name      : ExplodeObject_ParamChangedHandler
 * Module    : fx
 * Signature : void ExplodeObject_ParamChangedHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeObject_ParamChangedHandler(int32_t parameter1)
{
  float floatValue1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  char *codePointer8;
  char *codePointer9;
  uint32_t *unsignedPointer10;
  char *codePointer11;
  uint32_t *unsignedPointer12;
  long double floatValue13;
  char acStack_100 [128];
  uint8_t stackArray_80 [128];

  codePointer9 = (char *)(parameter1 + 0x170);
  integerValue3 = DynObj_Missing(codePointer9);
  integerValue4 = DynObj_Missing(parameter1 + 0x180);
  if (((integerValue3 == 0) && (*codePointer9 != '\0')) && (*(char *)(parameter1 + 0x171) != '*')) {
    Game_DataSymbolLoad(stackArray_80,string_Model_s_not_available_0053bcac,codePointer9);
    unsignedValue6 = 0xffffffff;
    codePointer8 = codePointer9;
    do {
      codePointer11 = codePointer8;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      codePointer11 = codePointer8 + 1;
      characterValue2 = *codePointer8;
      codePointer8 = codePointer11;
    } while (characterValue2 != '\0');
    unsignedValue6 = ~unsignedValue6;
    codePointer8 = codePointer11 + -unsignedValue6;
    codePointer11 = acStack_100;
    for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *(uint32_t *)codePointer11 = *(uint32_t *)codePointer8;
      codePointer8 = codePointer8 + 4;
      codePointer11 = codePointer11 + 4;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *codePointer11 = *codePointer8;
      codePointer8 = codePointer8 + 1;
      codePointer11 = codePointer11 + 1;
    }
    Game_DataSymbolLoad(codePointer9,string_s_0053bca0,acStack_100);
  }
  if (((integerValue4 == 0) && (*(char *)(parameter1 + 0x180) != '\0')) && (*(char *)(parameter1 + 0x181) != '*'))
  {
    Game_DataSymbolLoad(stackArray_80,string_Model_s_not_available_0053bcac,(char *)(parameter1 + 0x180));
    unsignedValue6 = 0xffffffff;
    codePointer9 = (char *)(parameter1 + 0x180);
    do {
      codePointer8 = codePointer9;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      codePointer8 = codePointer9 + 1;
      characterValue2 = *codePointer9;
      codePointer9 = codePointer8;
    } while (characterValue2 != '\0');
    unsignedValue6 = ~unsignedValue6;
    codePointer9 = codePointer8 + -unsignedValue6;
    codePointer8 = acStack_100;
    for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *(uint32_t *)codePointer8 = *(uint32_t *)codePointer9;
      codePointer9 = codePointer9 + 4;
      codePointer8 = codePointer8 + 4;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *codePointer8 = *codePointer9;
      codePointer9 = codePointer9 + 1;
      codePointer8 = codePointer8 + 1;
    }
    Game_DataSymbolLoad(parameter1 + 0x180,string_s_0053bca0,acStack_100);
  }
  RigidDynCubeObj_SetModel(parameter1,integerValue3);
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
  floatValue13 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  WorldObject_CommitTransform
            (*(uint32_t *)(parameter1 + 0x68),parameter1,parameter1 + 0xf0,(float)(floatValue13 * (long double)floatValue1)
            );
  unsignedValue5 = DynCubeObj_GetPosition(parameter1);
  Sector_MoveObject(*(uint32_t *)(parameter1 + 0x68),parameter1,unsignedValue5);
  unsignedValue5 = *(uint32_t *)(parameter1 + 0x204);
  unsignedPointer10 = (uint32_t *)(parameter1 + 0x108);
  unsignedPointer12 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer12 = *unsignedPointer10;
    unsignedPointer10 = unsignedPointer10 + 1;
    unsignedPointer12 = unsignedPointer12 + 1;
  }
  *(uint8_t *)(parameter1 + 0x1e4) = 0;
  *(uint8_t *)(parameter1 + 400) = 0;
  *(uint32_t *)(parameter1 + 0x1e8) = 0;
  *(uint32_t *)(parameter1 + 500) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x1ec) = *(uint32_t *)(parameter1 + 0x1f0);
  *(uint32_t *)(parameter1 + 0x200) = unsignedValue5;
  Script_Isexists(parameter1 + 0x194,parameter1);
  Switch_UpdateLocal(parameter1);
  return;
}
