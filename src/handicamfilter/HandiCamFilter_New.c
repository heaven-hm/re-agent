/*
 * Project I.G.I. (2000) - decompiled function 004A2910
 *
 * Name      : HandiCamFilter_New
 * Module    : handicamfilter
 * Signature : int32_t HandiCamFilter_New(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "handicamfilter.h"

int32_t HandiCamFilter_New(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;

  characterValue1 = QHash_ValueGet();
  if (characterValue1 == '\0') {
    QHash_ValueSet();
  }
  integerValue2 = Object_Create(parameter1,globalData_00543d58,0);
  *(uint32_t *)(integerValue2 + 0x20) = parameter2;
  *(uint32_t *)(integerValue2 + 0x24) = parameter3;
  *(uint32_t *)(integerValue2 + 0x28) = parameter4;
  *(uint32_t *)(integerValue2 + 0x2c) = parameter5;
  *(uint32_t *)(integerValue2 + 0x4c) = 0;
  unsignedValue3 = Timer_Now();
  *(uint32_t *)(integerValue2 + 0x50) = unsignedValue3;
  *(uint32_t *)(integerValue2 + 0x30) = 0;
  unsignedValue3 = Sprite_New(globalData_00936024);
  *(uint32_t *)(integerValue2 + 0x30) = unsignedValue3;
  Sys_IlfFileCorruptS(integerValue2 + 0x34,globalData_00936020);
  if (characterValue1 == '\0') {
    Mem_ClearMode();
  }
  return integerValue2;
}
