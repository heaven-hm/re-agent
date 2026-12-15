/*
 * Project I.G.I. (2000) - decompiled function 0049A450
 *
 * Name      : PolyList_New
 * Module    : render
 * Signature : int32_t PolyList_New(uint32_t parameter1,int32_t parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,int32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t PolyList_New(uint32_t parameter1,int32_t parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,int32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;

  integerValue1 = Object_Create(parameter2,globalData_00543c64,0);
  *(uint32_t *)(integerValue1 + 0x68) = parameter1;
  *(uint32_t *)(integerValue1 + 0x6c) = parameter5;
  *(uint32_t *)(integerValue1 + 0x9c) = parameter6;
  *(uint32_t *)(integerValue1 + 0xa0) = parameter7;
  *(int32_t *)(integerValue1 + 0xa8) = parameter8;
  *(uint32_t *)(integerValue1 + 0xa4) = parameter9;
  *(uint32_t *)(integerValue1 + 0xb0) = parameter10;
  *(uint32_t *)(integerValue1 + 0xac) = parameter11;
  *(uint32_t *)(integerValue1 + 0x98) = 0;
  if (parameter2 == 0) {
    *(uint32_t *)(integerValue1 + 0xb4) = 0;
  }
  else {
    unsignedValue2 = TaskRef_Add(parameter2);
    *(uint32_t *)(integerValue1 + 0xb4) = unsignedValue2;
  }
  unsignedPointer4 = (uint32_t *)(integerValue1 + 0x20);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer4 = *parameter3;
    parameter3 = parameter3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedPointer4 = (uint32_t *)(integerValue1 + 0x70);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer4 = *parameter4;
    parameter4 = parameter4 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  if (parameter8 != 0) {
    DynCube_ListAdd(parameter1,integerValue1,0);
  }
  return integerValue1;
}
