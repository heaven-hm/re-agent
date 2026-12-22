/*
 * Project I.G.I. (2000) - decompiled function 004CF690
 *
 * Name      : CollMesh_Load
 * Module    : physics
 * Signature : CollMeshRes * CollMesh_Load(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

CollMeshRes * CollMesh_Load(const char * text)
{
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  uint32_t * alloc;
  uint32_t chunk;
  int32_t chunk2;
  int32_t chunk3;
  int32_t chunk4;
  int32_t * ptrVal6;
  int32_t intValue7;
  int32_t intValue8;
  uint32_t localVar_8 [2];

  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(0x14,4))));
  intValue7 = 0;
  alloc[1] = 0;
  *alloc = 0;
  Game_DataSymbolLoad(&globalData_00a4ec6c,string_smodels_s_mef_00548310,&globalData_00a4ed6c,name);
  chunk = Resource_Load(&globalData_00a4ec6c,0);
  alloc[4] = chunk;
  chunk = Mtp_FindChunk((const void *)(uintptr_t)(chunk), (unsigned int)(0x534d4553), (unsigned int *)(uintptr_t)(localVar_8));
  alloc[3] = chunk;
  alloc[2] = localVar_8[0] / 0x1c;
  chunk2 = Mtp_FindChunk((const void *)(uintptr_t)(alloc[4]), (unsigned int)(0x53464143), (unsigned int *)(uintptr_t)(0));
  chunk3 = Mtp_FindChunk((const void *)(uintptr_t)(alloc[4]), (unsigned int)(0x53565458), (unsigned int *)(uintptr_t)(0));
  chunk4 = Mtp_FindChunk((const void *)(uintptr_t)(alloc[4]), (unsigned int)(0x45444745), (unsigned int *)(uintptr_t)(0));
  intValue8 = 0;
  if (0 < (int32_t)alloc[2]) {
    do {
      ptrVal6 = ((int32_t *)igi_ptr((uintptr_t)((alloc[3] + intValue7))));
      intValue7 = intValue7 + 0x1c;
      intValue8 = intValue8 + 1;
      *ptrVal6 = chunk2 + *ptrVal6 * 0x1c;
      ptrVal6[1] = chunk3 + ptrVal6[1] * 0xc;
      ptrVal6[2] = chunk4 + ptrVal6[2] * 8;
    } while (intValue8 < (int32_t)alloc[2]);
  }
  return (CollMeshRes *)(alloc);

}
