/*
 * Project I.G.I. (2000) - decompiled function 004B23B0
 *
 * Name      : Texture_Create
 * Module    : render
 * Signature : void Texture_Create(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9)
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

void Texture_Create(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t **unsignedPointerPointer3;
  uint32_t *localValue_30 [6];
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  int32_t localValue_8;
  uint32_t localValue_4;

  unsignedValue1 = RenderMode_GetCurrent();
  *parameter1 = unsignedValue1;
  unsignedPointerPointer3 = localValue_30;
  for (integerValue2 = 0xc; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointerPointer3 = (uint32_t *)0x0;
    unsignedPointerPointer3 = unsignedPointerPointer3 + 1;
  }
  localValue_18 = parameter4;
  localValue_30[1] = (uint32_t *)parameter2;
  localValue_30[0] = parameter1;
  localValue_10 = parameter6;
  localValue_30[3] = (uint32_t *)parameter3;
  localValue_8 = (int32_t)globalData_00943b3c;
  localValue_14 = parameter5;
  localValue_c = parameter8;
  localValue_4 = parameter9;
  localValue_30[2] = (uint32_t *)parameter7;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00546fa8])(localValue_30);
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00546fb0])(localValue_30);
  return;
}
