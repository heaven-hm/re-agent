/*
 * Project I.G.I. (2000) - decompiled function 00498960
 *
 * Name      : Rain_New
 * Module    : fx
 * Signature : int32_t Rain_New(uint32_t parameter1,uint32_t parameter2,int32_t parameter3,float parameter4,float parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int32_t Rain_New(uint32_t parameter1,uint32_t parameter2,int32_t parameter3,float parameter4,float parameter5)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  integerValue1 = Object_Create(0,globalData_00c311c0,0);
  *(uint32_t *)(integerValue1 + 0xe3c) = 0;
  *(uint32_t *)(integerValue1 + 0x564c) = 0;
  DynCube_ListAdd(parameter1,integerValue1,0);
  *(uint32_t *)(integerValue1 + 0x68) = parameter1;
  *(uint32_t *)(integerValue1 + 0x5650) = (uint32_t)(parameter3 == 0);
  *(uint32_t *)(integerValue1 + 0x5654) = parameter2;
  *(uint32_t *)(integerValue1 + 0x56a8) = 0;
  *(uint32_t *)(integerValue1 + 0x5648) = 0;
  unsignedPointer2 = (uint32_t *)(integerValue1 + 0xe5c);
  integerValue3 = 0x240;
  do {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 8;
    integerValue3 = integerValue3 + -1;
  } while (integerValue3 != 0);
  *(double *)(integerValue1 + 0x56a0) = (double)parameter4;
  *(double *)(integerValue1 + 0x5698) = (double)(parameter4 + parameter5);
  Rain_SetAlpha(integerValue1,0x3ea00000);
  localValue_c = (-(uint32_t)(globalData_00bcad74 != 0) & 0xfffff800) + 0x800 | 0x10000;
  localValue_10 = 0x10;
  localValue_4 = 0x780;
  localValue_8 = 0x142;
  (**(CodePointer **)(*globalData_005ca110 + 0x14))(globalData_005ca110,&localValue_10,integerValue1 + 0x56cc,0);
  *(uint8_t *)(integerValue1 + 0x56ad) = 0;
  globalData_006e5bd0 = integerValue1;
  return integerValue1;
}
