/*
 * Project I.G.I. (2000) - decompiled function 004CEFA0
 *
 * Name      : ModelFile_Load
 * Module    : modelfile
 * Signature : ModelFile * ModelFile_Load(const char * arg1)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

ModelFile * ModelFile_Load(const char * arg1)
{
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(arg1));
  uint32_t * alloc;
  uint32_t uintValue2;
  uint8_t localVar_40 [64];

  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(0x4c,4))));
  alloc[1] = 0;
  *alloc = 0;
  alloc[0x12] = 0;
  List_AddTail((List *)(uintptr_t)(&globalData_00a4ec60), (Node *)(uintptr_t)(alloc));
  alloc[6] = alloc + 4;
  alloc[4] = alloc + 5;
  alloc[5] = 0;
  alloc[0xc] = alloc + 10;
  alloc[8] = 0;
  alloc[10] = alloc + 0xb;
  alloc[0xb] = 0;
  alloc[7] = alloc + 8;
  alloc[9] = alloc + 7;
  Game_DataSymbolLoad(localVar_40,string_s_s_mtp_00548264,&globalData_00a4ed6c,name);
  uintValue2 = Resource_Load(localVar_40,0);
  alloc[2] = uintValue2;
  ModelFile_Setup((ModelFile *)(uintptr_t)(alloc), (const char *)(uintptr_t)(name), (int)(1));
  VirModel_InitAllLods();
  return (ModelFile *)(alloc);

}
