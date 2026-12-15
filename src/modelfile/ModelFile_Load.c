/*
 * Project I.G.I. (2000) - decompiled function 004CEFA0
 *
 * Name      : ModelFile_Load
 * Module    : modelfile
 * Signature : uint32_t * ModelFile_Load(uint32_t arg1)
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

uint32_t * ModelFile_Load(uint32_t arg1)
{
  uint32_t * uPtr1;
  uint32_t uVal2;
  uint8_t local_40 [64];

  uPtr1 = (uint32_t *)Mem_Alloc(0x4c,4);
  uPtr1[1] = 0;
  *uPtr1 = 0;
  uPtr1[0x12] = 0;
  List_AddTail(&globalData_00a4ec60,uPtr1);
  uPtr1[6] = uPtr1 + 4;
  uPtr1[4] = uPtr1 + 5;
  uPtr1[5] = 0;
  uPtr1[0xc] = uPtr1 + 10;
  uPtr1[8] = 0;
  uPtr1[10] = uPtr1 + 0xb;
  uPtr1[0xb] = 0;
  uPtr1[7] = uPtr1 + 8;
  uPtr1[9] = uPtr1 + 7;
  Game_DataSymbolLoad(local_40,string_s_s_mtp_00548264,&globalData_00a4ed6c,arg1);
  uVal2 = Resource_Load(local_40,0);
  uPtr1[2] = uVal2;
  ModelFile_Setup(uPtr1,arg1,1);
  VirModel_InitAllLods();
  return uPtr1;
}
