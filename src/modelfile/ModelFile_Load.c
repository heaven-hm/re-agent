/*
 * Project I.G.I. (2000) - decompiled function 004CEFA0
 *
 * Name      : ModelFile_Load
 * Module    : modelfile
 * Signature : uint32_t * ModelFile_Load(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

uint32_t * ModelFile_Load(uint32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  uint8_t localValue_40 [64];

  unsignedPointer1 = (uint32_t *)Mem_Alloc(0x4c,4);
  unsignedPointer1[1] = 0;
  *unsignedPointer1 = 0;
  unsignedPointer1[0x12] = 0;
  List_AddTail(&globalData_00a4ec60,unsignedPointer1);
  unsignedPointer1[6] = unsignedPointer1 + 4;
  unsignedPointer1[4] = unsignedPointer1 + 5;
  unsignedPointer1[5] = 0;
  unsignedPointer1[0xc] = unsignedPointer1 + 10;
  unsignedPointer1[8] = 0;
  unsignedPointer1[10] = unsignedPointer1 + 0xb;
  unsignedPointer1[0xb] = 0;
  unsignedPointer1[7] = unsignedPointer1 + 8;
  unsignedPointer1[9] = unsignedPointer1 + 7;
  Game_DataSymbolLoad(localValue_40,string_s_s_mtp_00548264,&globalData_00a4ed6c,parameter1);
  unsignedValue2 = Resource_Load(localValue_40,0);
  unsignedPointer1[2] = unsignedValue2;
  ModelFile_Setup(unsignedPointer1,parameter1,1);
  VirModel_InitAllLods();
  return unsignedPointer1;
}
