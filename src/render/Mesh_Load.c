/*
 * Project I.G.I. (2000) - decompiled function 004CF390
 *
 * Name      : Mesh_Load
 * Module    : render
 * Signature : uint32_t * Mesh_Load(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t * Mesh_Load(uint32_t arg1)
{
  uint32_t * uPtr1;
  uint32_t uVal2;
  uint32_t uVal3;
  float * fPtr4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  int32_t iVal8;
  uint32_t uVal9;
  uint32_t local_8;
  uint32_t local_4;

  uPtr1 = (uint32_t *)Mem_Alloc(0x18,4);
  iVal8 = 0;
  uPtr1[1] = 0;
  *uPtr1 = 0;
  uPtr1[4] = 0;
  uPtr1[5] = 0;
  Game_DataSymbolLoad(&globalData_00a4ec6c,string_LOCAL_models_s_mef_005482fc,arg1);
  uVal2 = Resource_Load(&globalData_00a4ec6c,0);
  uPtr1[2] = uVal2;
  Chunk_FirstChild();
  uVal3 = Chunk_Find();
  fPtr4 = (float *)Chunk_Data(uVal3,uVal2);
  uPtr1[3] = fPtr4;
  if (*fPtr4 != 0.1) {
    Error_Show(string_Mesh_s_and_source_code_are_in_00548294,arg1,arg1,(double)*fPtr4,
               0xa0000000,0x3fb99999);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uVal2 = Chunk_FirstChild(uPtr1[2],0x41545441,uPtr1[2]);
  Chunk_Find(uVal2);
  uVal2 = Chunk_Data();
  *(uint32_t *)(uPtr1[3] + 0x8c) = uVal2;
  uVal2 = Chunk_FirstChild(uPtr1[2],0x4d565458,uPtr1[2]);
  Chunk_Find(uVal2);
  uVal2 = Chunk_Data();
  *(uint32_t *)(uPtr1[3] + 0x88) = uVal2;
  uVal2 = Chunk_FirstChild(uPtr1[2],0x504f5254,uPtr1[2]);
  Chunk_Find(uVal2);
  uVal2 = Chunk_Data();
  *(uint32_t *)(uPtr1[3] + 0x98) = uVal2;
  uVal2 = Chunk_FirstChild(uPtr1[2],0x50544643,uPtr1[2]);
  Chunk_Find(uVal2);
  uVal2 = Chunk_Data();
  *(uint32_t *)(uPtr1[3] + 0x90) = uVal2;
  uVal2 = Chunk_FirstChild(uPtr1[2],0x50545658,uPtr1[2]);
  Chunk_Find(uVal2);
  uVal2 = Chunk_Data();
  *(uint32_t *)(uPtr1[3] + 0x94) = uVal2;
  Chunk_FirstChild();
  iVal5 = Chunk_Find();
  if (iVal5 != 0) {
    uVal9 = 0x4e415854;
    uVal3 = Chunk_FirstChild();
    uVal2 = Chunk_Find();
    iVal5 = 1;
    iVal6 = Chunk_Next(uVal2,uVal3,uVal9);
    while ((iVal6 != 0 && (iVal6 = Chunk_Find(), iVal6 != 0))) {
      iVal5 = iVal5 + 1;
      iVal6 = Chunk_Next(iVal6);
    }
    uVal3 = Mem_Alloc();
    uPtr1[5] = uVal3;
    uPtr1[4] = iVal5;
    for (; iVal5 != 0; iVal5 = iVal5 + -1) {
      uVal3 = uPtr1[2];
      uVal9 = uVal2;
      uPtr7 = (uint32_t *)Chunk_Data();
      *(uint32_t **)(iVal8 + 0x10 + uPtr1[5]) = uPtr7 + 2;
      *(uint32_t *)(iVal8 + 8 + uPtr1[5]) = *uPtr7;
      *(uint32_t *)(iVal8 + uPtr1[5]) = uPtr7[1];
      *(uint32_t *)(iVal8 + 4 + uPtr1[5]) = 0;
      iVal6 = Chunk_Next(uVal2,uVal9,uVal3);
      uVal2 = 0;
      if (iVal6 != 0) {
        uVal2 = Chunk_Find();
      }
      iVal8 = iVal8 + 0x14;
    }
  }
  local_8 = uPtr1[3];
  local_4 = uPtr1[2];
  iVal8 = Model_GetLoadMethod();
  if ((&globalData_00a94e84)[iVal8] != 0) {
    iVal8 = Model_GetLoadMethod();
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[iVal8]))(&local_8);
  }
  return uPtr1;
}
