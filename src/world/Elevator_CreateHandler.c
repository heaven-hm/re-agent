/*
 * Project I.G.I. (2000) - decompiled function 0043D010
 *
 * Name      : Elevator_CreateHandler
 * Module    : world
 * Signature : void Elevator_CreateHandler(Elevator * elevator)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Elevator_CreateHandler(Elevator * elevator)
{
  int32_t entry = (int32_t)igi_guest_addr((const void *)(elevator));
  float floatValue1;
  uint8_t * uintPtr2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  long double radius;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;

  intValue3 = 0;
  localVar_20 = 0;
  localVar_1c = 0;
  localVar_18 = 0;
  localVar_14 = 0;
  localVar_10 = 0;
  localVar_c = 0;
  RigidDynCubeObj_Init(globalData_00a44344,entry,0);
  if (*(float *)(entry + 0x9c) <= *(float *)(entry + 0xa0)) {
    floatValue1 = *(float *)(entry + 0xa0);
  }
  else {
    floatValue1 = *(float *)(entry + 0x9c);
  }
  if (*(float *)(entry + 0x98) <= floatValue1) {
    if (*(float *)(entry + 0x9c) <= *(float *)(entry + 0xa0)) {
      floatValue1 = *(float *)(entry + 0xa0);
    }
    else {
      floatValue1 = *(float *)(entry + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(entry + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(entry + 0x6c),2);
  DynCube_Add(globalData_00a44344,entry,&localVar_20,(float)(radius * (long double)floatValue1));
  *(uint32_t *)(entry + 0xf0) = 0;
  *(uint32_t *)(entry + 0xf4) = 0;
  *(uint32_t *)(entry + 0xf8) = 0;
  *(uint32_t *)(entry + 0xfc) = 0;
  *(uint32_t *)(entry + 0x100) = 0;
  *(uint32_t *)(entry + 0x104) = 0;
  *(uint32_t *)(entry + 0x120) = 0x3f800000;
  *(uint32_t *)(entry + 0x124) = 0;
  *(uint32_t *)(entry + 0x128) = 0;
  *(uint32_t *)(entry + 0x1a0) = 0;
  *(uint32_t *)(entry + 0x1a8) = 0;
  *(uint32_t *)(entry + 300) = 0;
  *(uint32_t *)(entry + 0x130) = 0x3f800000;
  *(uint32_t *)(entry + 0x134) = 0;
  *(uint32_t *)(entry + 0x138) = 0;
  *(uint32_t *)(entry + 0x13c) = 0;
  *(uint32_t *)(entry + 0x140) = 0x3f800000;
  *(uint32_t *)(entry + 0x144) = 0;
  *(uint32_t *)(entry + 0x180) = 0xffffffff;
  *(uint8_t *)(entry + 0x170) = 0;
  *(uint32_t *)(entry + 0x184) = 0;
  *(uint32_t *)(entry + 400) = 0;
  *(uint32_t *)(entry + 0x194) = 0x40a00000;
  *(uint32_t *)(entry + 0x198) = 0x3f7d70a4;
  *(uint32_t *)(entry + 0x1a4) = 0;
  *(uint32_t *)(entry + 0x1ac) = 0;
  *(uint32_t *)(entry + 0x1bc) = 0;
  *(uint32_t *)(entry + 0x19c) = 0;
  intValue5 = entry + 0x1c4;
  do {
    *(uint8_t *)(entry + 0x1b0 + intValue3) = 0;
    VarString_Init((VarString *)(uintptr_t)(intValue5));
    intValue3 = intValue3 + 1;
    intValue5 = intValue5 + 0x50;
  } while (intValue3 < 10);
  VarString_Init((VarString *)(uintptr_t)(entry + 0x4e4));
  VarString_Init((VarString *)(uintptr_t)(entry + 0x534));
  VarString_Init((VarString *)(uintptr_t)(entry + 0x584));
  uintPtr4 = (uint32_t *)(entry + 0x20);
  uintPtr6 = (uint32_t *)(entry + 0x108);
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr6 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  *(uint8_t *)(entry + 0x1c0) = 0;
  uintPtr4 = (uint32_t *)(entry + 0x70);
  uintPtr6 = (uint32_t *)(entry + 0x148);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr6 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  *(uint8_t *)(entry + 0x5d4) = 0;
  *(uint8_t *)(entry + 0x5d5) = 0;
  *(uint8_t *)(entry + 0x5d6) = 0;
  *(uint8_t *)(entry + 0x5d7) = 0;
  *(uint8_t *)(entry + 0x5d8) = 0;
  *(uint8_t *)(entry + 0x640) = 1;
  uintPtr2 = (uint8_t *)(entry + 0x5d9);
  intValue3 = 3;
  do {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 0x20;
    intValue3 = intValue3 + -1;
  } while (intValue3 != 0);
  *(uint32_t *)(entry + 0x63c) = 0;
  *(uint32_t *)(entry + 0x644) = 0xffffffff;
  *(uint8_t *)(entry + 0x18c) = 0;
  *(uint8_t *)(entry + 0x18d) = 0;
  return;

}
