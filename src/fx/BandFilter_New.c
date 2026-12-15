/*
 * Project I.G.I. (2000) - decompiled function 004A2490
 *
 * Name      : BandFilter_New
 * Module    : fx
 * Signature : int32_t BandFilter_New (uint32_t parameter1,uint32_t parameter2,float parameter3,float parameter4,float parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t parameter8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int32_t BandFilter_New (uint32_t parameter1,uint32_t parameter2,float parameter3,float parameter4,float parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t parameter8)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;

  integerValue2 = Object_Create(parameter1,globalData_00543d50,0);
  *(uint32_t *)(integerValue2 + 0x20) = parameter2;
  *(uint32_t *)(integerValue2 + 0x24) = 0;
  *(uint32_t *)(integerValue2 + 0x28) = parameter8;
  Texture_Alloc(integerValue2 + 0x2c,0,0x40,0x10,0x10,3,0,0);
  *(uint32_t *)(integerValue2 + 0x58) = parameter7;
  *(uint32_t *)(integerValue2 + 0x5c) = parameter7;
  *(uint32_t *)(integerValue2 + 0x50) = 0;
  *(uint32_t *)(integerValue2 + 0x54) = parameter6;
  if (0.0 <= parameter3) {
    if (1.0 < parameter3) {
      parameter3 = 1.0;
    }
  }
  else {
    parameter3 = 0.0;
  }
  if (0.0 <= parameter4) {
    if (1.0 < parameter4) {
      parameter4 = 1.0;
    }
  }
  else {
    parameter4 = 0.0;
  }
  if (0.0 <= parameter5) {
    if (1.0 < parameter5) {
      parameter5 = 1.0;
    }
  }
  else {
    parameter5 = 0.0;
  }
  *(float *)(integerValue2 + 0x6c) = parameter5;
  *(float *)(integerValue2 + 100) = parameter3;
  *(float *)(integerValue2 + 0x68) = parameter4;
  *(uint32_t *)(integerValue2 + 0x60) = globalData_00543d54;
  characterValue1 = QHash_ValueGet();
  if (characterValue1 == '\0') {
    QHash_ValueSet();
  }
  *(uint32_t *)(integerValue2 + 0x70) = 0;
  unsignedValue3 = Sprite_New(globalData_00935c04);
  *(uint32_t *)(integerValue2 + 0x70) = unsignedValue3;
  if (characterValue1 == '\0') {
    Mem_ClearMode();
  }
  return integerValue2;
}
