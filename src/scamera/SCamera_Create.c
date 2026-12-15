/*
 * Project I.G.I. (2000) - decompiled function 004423F0
 *
 * Name      : SCamera_Create
 * Module    : scamera
 * Signature : void SCamera_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scamera.h"

void SCamera_Create(int32_t parameter1)
{
  float floatValue1;
  uint8_t unsignedValue2;
  uint32_t unsignedValue3;
  long double floatValue4;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;

  localValue_20 = 0;
  localValue_1c = 0;
  localValue_18 = 0;
  localValue_14 = 0;
  localValue_10 = 0;
  localValue_c = 0;
  AIDetection_Add(parameter1);
  RigidDynCubeObj_Init_004C5710(globalData_00a44344,parameter1,0);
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
  floatValue4 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),1);
  DynCube_Add(globalData_00a44344,parameter1,&localValue_20,(float)(floatValue4 * (long double)floatValue1));
  unsignedValue3 = DynCubeObj_GetPosition(parameter1);
  Sector_AddObject(*(uint32_t *)(parameter1 + 0x68),parameter1,unsignedValue3);
  *(uint32_t *)(parameter1 + 0xf0) = 0;
  *(uint32_t *)(parameter1 + 0xf8) = 0;
  *(uint32_t *)(parameter1 + 0x100) = 0;
  *(uint32_t *)(parameter1 + 0xf4) = 0;
  *(uint32_t *)(parameter1 + 0xfc) = 0;
  *(uint32_t *)(parameter1 + 0x104) = 0;
  *(uint32_t *)(parameter1 + 0x108) = 0;
  *(uint32_t *)(parameter1 + 0x10c) = globalData_0053c64c;
  *(uint32_t *)(parameter1 + 0x110) = globalData_0053c650;
  *(uint8_t *)(parameter1 + 0x114) = globalData_0053c654;
  *(uint32_t *)(parameter1 + 0x120) = 0;
  *(uint32_t *)(parameter1 + 0x124) = 0;
  *(uint32_t *)(parameter1 + 0x128) = globalData_0053c640;
  *(uint32_t *)(parameter1 + 300) = globalData_0053c644;
  *(uint8_t *)(parameter1 + 0x130) = globalData_0053c648;
  *(uint32_t *)(parameter1 + 0x138) = globalData_0053c634;
  unsignedValue3 = globalData_0053c638;
  *(uint32_t *)(parameter1 + 0x13c) = globalData_0053c638;
  unsignedValue2 = globalData_0053c63c;
  *(uint32_t *)(parameter1 + 0x150) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x158) = 0x41200000;
  *(uint8_t *)(parameter1 + 0x140) = unsignedValue2;
  *(uint16_t *)(parameter1 + 0x148) = 0x2d;
  *(uint16_t *)(parameter1 + 0x14a) = 0x2d;
  *(uint16_t *)(parameter1 + 0x14c) = 0x2d;
  *(uint16_t *)(parameter1 + 0x154) = 0x5a;
  *(uint16_t *)(parameter1 + 0x156) = 0x5a;
  unsignedValue3 = Object_Create(parameter1,((uint32_t)(((uint64_t)((int16_t)((uint32_t)unsignedValue3 >> 0x10)) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),0);
  *(uint32_t *)(parameter1 + 0x15c) = unsignedValue3;
  *(uint32_t *)(parameter1 + 0x164) = 0;
  *(uint8_t *)(parameter1 + 0x168) = 0;
  *(uint8_t *)(parameter1 + 0x169) = 0;
  *(uint8_t *)(parameter1 + 0x16a) = 0;
  *(uint32_t *)(parameter1 + 0x16c) = 0;
  *(uint8_t *)(parameter1 + 0x170) = 0;
  *(uint8_t *)(parameter1 + 0x171) = 0;
  VarString_Init(parameter1 + 0x174);
  return;
}
