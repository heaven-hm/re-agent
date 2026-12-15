/*
 * Project I.G.I. (2000) - decompiled function 004FDF00
 *
 * Name      : Particle2D_New
 * Module    : fx
 * Signature : int32_t Particle2D_New(uint32_t parameter1,uint32_t parameter2,int32_t parameter3,uint32_t *parameter4, uint32_t *parameter5,uint32_t *parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12, uint32_t parameter13)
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

int32_t Particle2D_New(uint32_t parameter1,uint32_t parameter2,int32_t parameter3,uint32_t *parameter4, uint32_t *parameter5,uint32_t *parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12, uint32_t parameter13)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  localValue_18 = 0;
  localValue_14 = 0;
  localValue_10 = 0;
  localValue_c = 0;
  localValue_8 = 0;
  localValue_4 = 0;
  integerValue1 = Object_Create(parameter1,globalData_0054e568,0);
  DynCubeObj_ClearRenderData(integerValue1);
  DynCube_Add(parameter2,integerValue1,&localValue_18,0x45800000,2);
  *(uint32_t *)(integerValue1 + 0xf8) = parameter12;
  *(uint32_t *)(integerValue1 + 0xb8) = parameter2;
  *(uint32_t *)(integerValue1 + 0xc4) = *parameter4;
  *(uint32_t *)(integerValue1 + 200) = parameter4[1];
  *(uint32_t *)(integerValue1 + 0xcc) = parameter4[2];
  *(uint32_t *)(integerValue1 + 0xd0) = *parameter5;
  *(uint32_t *)(integerValue1 + 0xd4) = parameter5[1];
  *(uint32_t *)(integerValue1 + 0xd8) = parameter5[2];
  *(uint32_t *)(integerValue1 + 0xbc) = *parameter6;
  *(uint32_t *)(integerValue1 + 0xc0) = parameter6[1];
  *(uint32_t *)(integerValue1 + 0xe0) = parameter7;
  *(uint32_t *)(integerValue1 + 0xf4) = parameter9;
  *(uint32_t *)(integerValue1 + 0xe8) = parameter8 | 0x40000;
  *(uint32_t *)(integerValue1 + 0xe4) = parameter10;
  *(uint8_t *)(integerValue1 + 0xfc) = 0;
  *(int32_t *)(integerValue1 + 0x80) = parameter3;
  if (*(int32_t *)(parameter3 + 0xc) != 0) {
    *(uint8_t *)(integerValue1 + 0xfc) = 1;
  }
  *(uint32_t *)(integerValue1 + 0xdc) = parameter11;
  *(uint32_t *)(integerValue1 + 0xec) = parameter13;
  Qhash_Init(1);
  unsignedValue2 = Mem_Alloc(*(int32_t *)(integerValue1 + 0xf8) * 0x58,4);
  *(uint32_t *)(integerValue1 + 0x68) = unsignedValue2;
  unsignedValue2 = Mem_Alloc(*(int32_t *)(integerValue1 + 0xf8) << 2,4);
  *(uint32_t *)(integerValue1 + 0x6c) = unsignedValue2;
  unsignedValue2 = Mem_Alloc(*(int32_t *)(integerValue1 + 0xf8) << 2,4);
  *(uint32_t *)(integerValue1 + 0x7c) = unsignedValue2;
  unsignedValue2 = Mem_Alloc(*(int32_t *)(integerValue1 + 0xf8) * 0x70,4);
  *(uint32_t *)(integerValue1 + 0x70) = unsignedValue2;
  unsignedValue2 = Mem_Alloc(*(int32_t *)(integerValue1 + 0xf8) * 0x18,4);
  *(uint32_t *)(integerValue1 + 0x74) = unsignedValue2;
  unsignedValue2 = Mem_Alloc(*(int32_t *)(integerValue1 + 0xf8) * 0x18,4);
  *(uint32_t *)(integerValue1 + 0x78) = unsignedValue2;
  Qhash_Reset();
  integerValue3 = 0;
  if (0 < *(int32_t *)(integerValue1 + 0xf8)) {
    integerValue4 = 0;
    do {
      integerValue5 = integerValue4 + *(int32_t *)(integerValue1 + 0x68);
      integerValue4 = integerValue4 + 0x58;
      *(int32_t *)(*(int32_t *)(integerValue1 + 0x6c) + integerValue3 * 4) = integerValue5;
      integerValue3 = integerValue3 + 1;
    } while (integerValue3 < *(int32_t *)(integerValue1 + 0xf8));
  }
  globalData_00a7a4d0 = globalData_00a7a4d0 + 0x100 + *(int32_t *)(integerValue1 + 0xf8) * 0x58;
  if (globalData_00a7a4d4 <= globalData_00a7a4d0) {
    globalData_00a7a4d4 = globalData_00a7a4d0;
  }
  return integerValue1;
}
