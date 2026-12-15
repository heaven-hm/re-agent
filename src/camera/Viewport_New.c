/*
 * Project I.G.I. (2000) - decompiled function 004E8110
 *
 * Name      : Viewport_New
 * Module    : camera
 * Signature : int32_t Viewport_New(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

int32_t Viewport_New(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  unsignedValue1 = Viewport_GetType(0);
  integerValue2 = Object_Create(parameter1,unsignedValue1);
  *(uint32_t *)(integerValue2 + 0xc0) = 1;
  *(uint32_t *)(integerValue2 + 0xbc) = 1;
  *(uint32_t *)(integerValue2 + 0xb0) = 0x1010101;
  *(uint32_t *)(integerValue2 + 0xb4) = 0x1010101;
  *(uint8_t *)(integerValue2 + 0xb8) = 1;
  ViewSlot_Alloc(integerValue2 + 0xac);
  if (globalData_00a5ec60 == 0) {
    AnimSound_LoadParameters();
  }
  globalData_00a5ec60 = globalData_00a5ec60 + 1;
  *(uint32_t *)(integerValue2 + 0x24) = parameter3;
  *(uint32_t *)(integerValue2 + 0x20) = parameter2;
  *(uint32_t *)(integerValue2 + 0xa0) = parameter9;
  *(uint32_t *)(integerValue2 + 0x28) = parameter4;
  *(uint32_t *)(integerValue2 + 0x2c) = parameter5;
  *(uint32_t *)(integerValue2 + 0x30) = parameter12;
  *(uint32_t *)(integerValue2 + 0xa4) = parameter10;
  *(uint32_t *)(integerValue2 + 0xa8) = parameter11;
  *(uint32_t *)(integerValue2 + 0x4c) = parameter6;
  *(uint32_t *)(integerValue2 + 0x50) = parameter7;
  Scene_Init(integerValue2 + 0x54,0x100);
  unsignedValue1 = SortRender_NewList(5000);
  *(uint32_t *)(integerValue2 + 0xc4) = unsignedValue1;
  return integerValue2;
}
