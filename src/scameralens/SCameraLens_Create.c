/*
 * Project I.G.I. (2000) - decompiled function 004415C0
 *
 * Name      : SCameraLens_Create
 * Module    : scameralens
 * Signature : void SCameraLens_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_Create(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  long double floatValue5;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  stackUnsignedValue_18 = 0;
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_10 = 0;
  stackUnsignedValue_c = 0;
  stackUnsignedValue_8 = 0;
  stackUnsignedValue_4 = 0;
  unsignedValue2 = Game_GetTaskList3(parameter1);
  DynObj_QtasklistIsFull(unsignedValue2);
  DynObj_QtasklistIsFull(globalData_0057c18c,parameter1);
  unsignedValue2 = Game_GetWorld(parameter1,0);
  RigidDynCubeObj_Init_004C5710(unsignedValue2);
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
  floatValue5 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),1);
  unsignedValue2 = Game_GetWorld(parameter1,&stackUnsignedValue_18,(float)(floatValue5 * (long double)floatValue1));
  DynCube_Add(unsignedValue2);
  unsignedValue2 = DynCubeObj_GetPosition(parameter1);
  Sector_AddObject(*(uint32_t *)(parameter1 + 0x68),parameter1,unsignedValue2);
  *(uint32_t *)(parameter1 + 0x25d0) = *(uint32_t *)(parameter1 + 0x14);
  *(uint32_t *)(parameter1 + 0xf0) = 0;
  *(uint32_t *)(parameter1 + 0xf4) = 0;
  *(uint32_t *)(parameter1 + 0xf8) = 0;
  *(uint32_t *)(parameter1 + 0xfc) = 0;
  *(uint32_t *)(parameter1 + 0x100) = 0;
  unsignedValue3 = Human_GetMaskType(4,8);
  unsignedValue4 = SCamera_GetDetectMask();
  AIDetector_Init(parameter1 + 0x188,1,6,unsignedValue3 | unsignedValue4);
  *(uint32_t *)(parameter1 + 0x25b8) = 0;
  *(uint32_t *)(parameter1 + 0x25bc) = 0;
  *(uint32_t *)(parameter1 + 0x25c0) = 0;
  *(uint32_t *)(parameter1 + 0x25c4) = 0;
  *(uint32_t *)(parameter1 + 0x25c8) = 0;
  *(uint32_t *)(parameter1 + 0x104) = 0;
  *(uint32_t *)(parameter1 + 0x108) = 0x3f000000;
  *(uint8_t *)(parameter1 + 0x25cc) = 0;
  *(uint32_t *)(parameter1 + 0x25d4) = 0;
  *(uint32_t *)(parameter1 + 0x25d8) = 0;
  *(uint32_t *)(parameter1 + 0x25dc) = 0;
  *(uint32_t *)(parameter1 + 0x25e0) = 0;
  return;
}
