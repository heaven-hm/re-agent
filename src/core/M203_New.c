/*
 * Project I.G.I. (2000) - decompiled function 00476670
 *
 * Name      : M203_New
 * Module    : core
 * Signature : int32_t M203_New(uint32_t parameter1,int32_t parameter2,int32_t parameter3,uint32_t *parameter4,uint32_t *parameter5, uint32_t *parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int32_t M203_New(uint32_t parameter1,int32_t parameter2,int32_t parameter3,uint32_t *parameter4,uint32_t *parameter5, uint32_t *parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9)
{
  uint16_t extraOutputRegister;
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;

  Qhash_Init(1);
  integerValue1 = Object_Create(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3b0) & 0xFFFFULL))),0);
  if (parameter2 != 0) {
    unsignedValue2 = TaskRef_Add(parameter2);
    *(uint32_t *)(integerValue1 + 0x114) = unsignedValue2;
  }
  if (parameter3 != 0) {
    unsignedValue2 = TaskRef_Add(parameter3);
    *(uint32_t *)(integerValue1 + 0x118) = unsignedValue2;
  }
  unsignedPointer4 = (uint32_t *)(integerValue1 + 0xf0);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer4 = *parameter4;
    parameter4 = parameter4 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedPointer4 = (uint32_t *)(integerValue1 + 0x70);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer4 = *parameter5;
    parameter5 = parameter5 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  *(uint32_t *)(integerValue1 + 0x108) = *parameter6;
  *(uint32_t *)(integerValue1 + 0x10c) = parameter6[1];
  *(uint32_t *)(integerValue1 + 0x110) = parameter6[2];
  unsignedValue2 = DynObj_Missing(parameter7);
  RigidDynCubeObj_SetModel(integerValue1,unsignedValue2);
  *(uint32_t *)(integerValue1 + 0x120) = parameter8;
  *(uint32_t *)(integerValue1 + 0x124) = parameter9;
  Qhash_Reset();
  return integerValue1;
}
