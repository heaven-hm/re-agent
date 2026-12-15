/*
 * Project I.G.I. (2000) - decompiled function 004B65E0
 *
 * Name      : Sprite_Init
 * Module    : render
 * Signature : void Sprite_Init(uint32_t *parameter1,uint8_t parameter2,uint16_t parameter3,uint16_t parameter4, uint16_t parameter5,uint16_t parameter6,uint16_t parameter7,uint32_t parameter8, uint32_t parameter9,int32_t parameter10,int32_t parameter11)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Sprite_Init(uint32_t *parameter1,uint8_t parameter2,uint16_t parameter3,uint16_t parameter4, uint16_t parameter5,uint16_t parameter6,uint16_t parameter7,uint32_t parameter8, uint32_t parameter9,int32_t parameter10,int32_t parameter11)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  unsignedValue2 = parameter10 * 9 + 9;
  *parameter1 = parameter9;
  *(int16_t *)(parameter1 + 5) = (int16_t)parameter10;
  parameter1[3] = 0;
  *(uint8_t *)((int32_t)parameter1 + 0x16) = parameter2;
  unsignedPointer1 = (uint32_t *)Mem_Alloc(unsignedValue2 * 4 + parameter11 * 0x24,4);
  parameter1[4] = parameter11;
  parameter1[2] = unsignedPointer1;
  parameter1[1] = unsignedPointer1 + unsignedValue2;
  for (unsignedValue2 = unsignedValue2 & 0x3fffffff; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
    *unsignedPointer1 = 0;
    unsignedPointer1 = unsignedPointer1 + 1;
  }
  for (integerValue3 = 0; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *(uint8_t *)unsignedPointer1 = 0;
    unsignedPointer1 = (uint32_t *)((int32_t)unsignedPointer1 + 1);
  }
  parameter10 = parameter10 * 0x24;
  *(uint32_t *)(parameter1[2] + 4 + parameter10) = parameter8;
  *(uint16_t *)(parameter1[2] + 8 + parameter10) = parameter3;
  *(uint16_t *)(parameter1[2] + 10 + parameter10) = parameter4;
  *(uint16_t *)(parameter1[2] + 0xc + parameter10) = parameter5;
  *(uint16_t *)(parameter1[2] + 0xe + parameter10) = parameter6;
  *(uint16_t *)(parameter1[2] + 0x10 + parameter10) = parameter7;
  return;
}
