/*
 * Project I.G.I. (2000) - decompiled function 0043C8D0
 *
 * Name      : ElevatorFloorIndicator_Create
 * Module    : world
 * Signature : void ElevatorFloorIndicator_Create(ElevatorFloorIndicator * elevatorFloorIndicator)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void ElevatorFloorIndicator_Create(ElevatorFloorIndicator * elevatorFloorIndicator)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(elevatorFloorIndicator));
  float floatValue1;
  long double radius;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  stackUint_18 = 0;
  stackUint_14 = 0;
  stackUint_10 = 0;
  stackUint_c = 0;
  stackUint_8 = 0;
  stackUint_4 = 0;
  RigidDynCubeObj_Init(globalData_00a44344,filePtr,0);
  if (*(float *)(filePtr + 0x9c) <= *(float *)(filePtr + 0xa0)) {
    floatValue1 = *(float *)(filePtr + 0xa0);
  }
  else {
    floatValue1 = *(float *)(filePtr + 0x9c);
  }
  if (*(float *)(filePtr + 0x98) <= floatValue1) {
    if (*(float *)(filePtr + 0x9c) <= *(float *)(filePtr + 0xa0)) {
      floatValue1 = *(float *)(filePtr + 0xa0);
    }
    else {
      floatValue1 = *(float *)(filePtr + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(filePtr + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(filePtr + 0x6c),1);
  DynCube_Add(globalData_00a44344,filePtr,&stackUint_18,(float)(radius * (long double)floatValue1));
  *(uint32_t *)(filePtr + 0x70) = 0x3f800000;
  *(uint32_t *)(filePtr + 0x74) = 0;
  *(uint32_t *)(filePtr + 0x78) = 0;
  *(uint32_t *)(filePtr + 0x7c) = 0;
  *(uint32_t *)(filePtr + 0x80) = 0x3f800000;
  *(uint32_t *)(filePtr + 0x84) = 0;
  *(uint32_t *)(filePtr + 0x88) = 0;
  *(uint32_t *)(filePtr + 0x8c) = 0;
  *(uint32_t *)(filePtr + 0x90) = 0x3f800000;
  *(uint32_t *)(filePtr + 0x94) = 0;
  *(uint8_t *)(filePtr + 0x170) = 0;
  *(uint8_t *)(filePtr + 0x180) = 0;
  *(uint8_t *)(filePtr + 400) = 0;
  *(uint8_t *)(filePtr + 0x1a0) = 0;
  VarString_Init((VarString *)(uintptr_t)(filePtr + 0x1a4));
  VarString_Init((VarString *)(uintptr_t)(filePtr + 500));
  return;

}
