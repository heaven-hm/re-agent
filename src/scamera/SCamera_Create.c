/*
 * Project I.G.I. (2000) - decompiled function 004423F0
 *
 * Name      : SCamera_Create
 * Module    : scamera
 * Signature : void SCamera_Create(SCamera * sCamera)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scamera.h"

void SCamera_Create(SCamera * sCamera)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(sCamera));
  float floatValue1;
  uint8_t uintValue2;
  uint32_t position;
  long double radius;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;

  localVar_20 = 0;
  localVar_1c = 0;
  localVar_18 = 0;
  localVar_14 = 0;
  localVar_10 = 0;
  localVar_c = 0;
  AIDetection_Add((void *)(uintptr_t)(count));
  RigidDynCubeObj_Init(globalData_00a44344,count,0);
  if (*(float *)(count + 0x9c) <= *(float *)(count + 0xa0)) {
    floatValue1 = *(float *)(count + 0xa0);
  }
  else {
    floatValue1 = *(float *)(count + 0x9c);
  }
  if (*(float *)(count + 0x98) <= floatValue1) {
    if (*(float *)(count + 0x9c) <= *(float *)(count + 0xa0)) {
      floatValue1 = *(float *)(count + 0xa0);
    }
    else {
      floatValue1 = *(float *)(count + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(count + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(count + 0x6c),1);
  DynCube_Add(globalData_00a44344,count,&localVar_20,(float)(radius * (long double)floatValue1));
  position = DynCubeObj_GetPosition(count);
  Sector_AddObject(*(uint32_t *)(count + 0x68),count,position);
  *(uint32_t *)(count + 0xf0) = 0;
  *(uint32_t *)(count + 0xf8) = 0;
  *(uint32_t *)(count + 0x100) = 0;
  *(uint32_t *)(count + 0xf4) = 0;
  *(uint32_t *)(count + 0xfc) = 0;
  *(uint32_t *)(count + 0x104) = 0;
  *(uint32_t *)(count + 0x108) = 0;
  *(uint32_t *)(count + 0x10c) = globalData_0053c64c;
  *(uint32_t *)(count + 0x110) = globalData_0053c650;
  *(uint8_t *)(count + 0x114) = globalData_0053c654;
  *(uint32_t *)(count + 0x120) = 0;
  *(uint32_t *)(count + 0x124) = 0;
  *(uint32_t *)(count + 0x128) = globalData_0053c640;
  *(uint32_t *)(count + 300) = globalData_0053c644;
  *(uint8_t *)(count + 0x130) = globalData_0053c648;
  *(uint32_t *)(count + 0x138) = globalData_0053c634;
  position = globalData_0053c638;
  *(uint32_t *)(count + 0x13c) = globalData_0053c638;
  uintValue2 = globalData_0053c63c;
  *(uint32_t *)(count + 0x150) = 0x3f800000;
  *(uint32_t *)(count + 0x158) = 0x41200000;
  *(uint8_t *)(count + 0x140) = uintValue2;
  *(uint16_t *)(count + 0x148) = 0x2d;
  *(uint16_t *)(count + 0x14a) = 0x2d;
  *(uint16_t *)(count + 0x14c) = 0x2d;
  *(uint16_t *)(count + 0x154) = 0x5a;
  *(uint16_t *)(count + 0x156) = 0x5a;
  position = Task_New(count,((uint32_t)(((uint64_t)((int16_t)((uint32_t)position >> 0x10)) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),0);
  *(uint32_t *)(count + 0x15c) = position;
  *(uint32_t *)(count + 0x164) = 0;
  *(uint8_t *)(count + 0x168) = 0;
  *(uint8_t *)(count + 0x169) = 0;
  *(uint8_t *)(count + 0x16a) = 0;
  *(uint32_t *)(count + 0x16c) = 0;
  *(uint8_t *)(count + 0x170) = 0;
  *(uint8_t *)(count + 0x171) = 0;
  VarString_Init((VarString *)(uintptr_t)(count + 0x174));
  return;

}
