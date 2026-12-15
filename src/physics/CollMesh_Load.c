/*
 * Project I.G.I. (2000) - decompiled function 004CF690
 *
 * Name      : CollMesh_Load
 * Module    : physics
 * Signature : uint32_t * CollMesh_Load(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t * CollMesh_Load(uint32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  uint32_t localValue_8 [2];

  unsignedPointer1 = (uint32_t *)Mem_Alloc(0x14,4);
  integerValue7 = 0;
  unsignedPointer1[1] = 0;
  *unsignedPointer1 = 0;
  Game_DataSymbolLoad(&globalData_00a4ec6c,string_smodels_s_mef_00548310,&globalData_00a4ed6c,parameter1);
  unsignedValue2 = Resource_Load(&globalData_00a4ec6c,0);
  unsignedPointer1[4] = unsignedValue2;
  unsignedValue2 = Mtp_FindChunk(unsignedValue2,0x534d4553,localValue_8);
  unsignedPointer1[3] = unsignedValue2;
  unsignedPointer1[2] = localValue_8[0] / 0x1c;
  integerValue3 = Mtp_FindChunk(unsignedPointer1[4],0x53464143,0);
  integerValue4 = Mtp_FindChunk(unsignedPointer1[4],0x53565458,0);
  integerValue5 = Mtp_FindChunk(unsignedPointer1[4],0x45444745,0);
  integerValue8 = 0;
  if (0 < (int32_t)unsignedPointer1[2]) {
    do {
      pointerValue6 = (int32_t *)(unsignedPointer1[3] + integerValue7);
      integerValue7 = integerValue7 + 0x1c;
      integerValue8 = integerValue8 + 1;
      *pointerValue6 = integerValue3 + *pointerValue6 * 0x1c;
      pointerValue6[1] = integerValue4 + pointerValue6[1] * 0xc;
      pointerValue6[2] = integerValue5 + pointerValue6[2] * 8;
    } while (integerValue8 < (int32_t)unsignedPointer1[2]);
  }
  return unsignedPointer1;
}
