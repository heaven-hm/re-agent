/*
 * Project I.G.I. (2000) - decompiled function 004FE120
 *
 * Name      : Particle2D_Add
 * Module    : fx
 * Signature : void Particle2D_Add(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint16_t parameter8, int32_t parameter9)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Particle2D_Add(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint16_t parameter8, int32_t parameter9)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;

  if (*(int32_t *)(parameter1 + 0xf0) < *(int32_t *)(parameter1 + 0xf8)) {
    unsignedPointer1 = *(uint32_t **)(*(int32_t *)(parameter1 + 0x6c) + *(int32_t *)(parameter1 + 0xf0) * 4);
    unsignedPointer4 = parameter2;
    unsignedPointer5 = unsignedPointer1;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer5 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      unsignedPointer5 = unsignedPointer5 + 1;
    }
    unsignedPointer4 = unsignedPointer1 + 0x10;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer4 = *parameter2;
      parameter2 = parameter2 + 1;
      unsignedPointer4 = unsignedPointer4 + 1;
    }
    unsignedPointer1[6] = *parameter3;
    unsignedPointer1[7] = parameter3[1];
    unsignedPointer1[8] = parameter3[2];
    *(uint16_t *)(unsignedPointer1 + 9) = (uint16_t)globalData_00a7a4dc;
    unsignedValue3 = (int32_t)(int16_t)((int16_t)globalData_00a7a4dc + 1) & 0x8000000f;
    if ((int32_t)unsignedValue3 < 0) {
      unsignedValue3 = (unsignedValue3 - 1 | 0xfffffff0) + 1;
    }
    globalData_00a7a4dc = ((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(globalData_00a7a4dc), 2)) << 16) | ((uint64_t)((int16_t)unsignedValue3) & 0xFFFFULL)));
    *(uint16_t *)((int32_t)unsignedPointer1 + 0x26) = parameter8;
    unsignedPointer1[0xc] = parameter4;
    unsignedPointer1[0xe] = parameter6;
    unsignedPointer1[0xf] = parameter7;
    unsignedPointer1[0xb] = parameter5;
    *(uint16_t *)(unsignedPointer1 + 10) = 0;
    *(uint16_t *)((int32_t)unsignedPointer1 + 0x2a) = 0;
    if (parameter9 != 0) {
      unsignedPointer1[0xd] = 1.0 / (float)parameter9;
      *(int32_t *)(parameter1 + 0xf0) = *(int32_t *)(parameter1 + 0xf0) + 1;
      return;
    }
    unsignedPointer1[0xd] = 0x3f800000;
    *(int32_t *)(parameter1 + 0xf0) = *(int32_t *)(parameter1 + 0xf0) + 1;
  }
  return;
}
