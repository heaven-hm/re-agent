/*
 * Project I.G.I. (2000) - decompiled function 004CF390
 *
 * Name      : Mesh_Load
 * Module    : render
 * Signature : Mesh * Mesh_Load(const char * arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

Mesh * Mesh_Load(const char * arg1)
{
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(arg1));
  uint32_t * alloc;
  uint32_t find;
  uint32_t find2;
  float * floatPtr4;
  int32_t find3;
  int32_t intValue6;
  uint32_t * uintPtr7;
  int32_t loadMethod;
  uint32_t uintValue9;
  uint32_t localVar_8;
  uint32_t localVar_4;

  alloc = (uint32_t *)Mem_Alloc(0x18,4);
  loadMethod = 0;
  alloc[1] = 0;
  *alloc = 0;
  alloc[4] = 0;
  alloc[5] = 0;
  Game_DataSymbolLoad(&globalData_00a4ec6c,string_LOCAL_models_s_mef_005482fc,name);
  find = Resource_Load(&globalData_00a4ec6c,0);
  alloc[2] = find;
  Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)0));
  find2 = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)0), (unsigned int)((unsigned int)0));
  floatPtr4 = (float *)Chunk_Data((Chunk *)(uintptr_t)(find2), (Chunk *)(uintptr_t)(find));
  alloc[3] = floatPtr4;
  if (*floatPtr4 != 0.1) {
    Error_Show((const char *)(uintptr_t)(string_Mesh_s_and_source_code_are_in_00548294), name, name, (double)*floatPtr4, 0xa0000000, 0x3fb99999);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(alloc[2])));
  Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
  find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)0), (Chunk *)(uintptr_t)((Chunk *)0));
  *(uint32_t *)(alloc[3] + 0x8c) = find;
  find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(alloc[2])));
  Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
  find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)0), (Chunk *)(uintptr_t)((Chunk *)0));
  *(uint32_t *)(alloc[3] + 0x88) = find;
  find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(alloc[2])));
  Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
  find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)0), (Chunk *)(uintptr_t)((Chunk *)0));
  *(uint32_t *)(alloc[3] + 0x98) = find;
  find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(alloc[2])));
  Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
  find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)0), (Chunk *)(uintptr_t)((Chunk *)0));
  *(uint32_t *)(alloc[3] + 0x90) = find;
  find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(alloc[2])));
  Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
  find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)0), (Chunk *)(uintptr_t)((Chunk *)0));
  *(uint32_t *)(alloc[3] + 0x94) = find;
  Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)0));
  find3 = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)0), (unsigned int)((unsigned int)0));
  if (find3 != 0) {
    uintValue9 = 0x4e415854;
    find2 = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)0));
    find = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)0), (unsigned int)((unsigned int)0));
    find3 = 1;
    intValue6 = Chunk_Next((Chunk *)(uintptr_t)((Chunk *)(find)));
    while ((intValue6 != 0 && (intValue6 = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)0), (unsigned int)((unsigned int)0)), intValue6 != 0))) {
      find3 = find3 + 1;
      intValue6 = Chunk_Next((Chunk *)(uintptr_t)(intValue6));
    }
    find2 = Mem_Alloc();
    alloc[5] = find2;
    alloc[4] = find3;
    for (; find3 != 0; find3 = find3 + -1) {
      find2 = alloc[2];
      uintValue9 = find;
      uintPtr7 = (uint32_t *)Chunk_Data((Chunk *)(uintptr_t)((Chunk *)0), (Chunk *)(uintptr_t)((Chunk *)0));
      *(uint32_t **)(loadMethod + 0x10 + alloc[5]) = uintPtr7 + 2;
      *(uint32_t *)(loadMethod + 8 + alloc[5]) = *uintPtr7;
      *(uint32_t *)(loadMethod + alloc[5]) = uintPtr7[1];
      *(uint32_t *)(loadMethod + 4 + alloc[5]) = 0;
      intValue6 = Chunk_Next((Chunk *)(uintptr_t)((Chunk *)(find)));
      find = 0;
      if (intValue6 != 0) {
        find = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)0), (unsigned int)((unsigned int)0));
      }
      loadMethod = loadMethod + 0x14;
    }
  }
  localVar_8 = alloc[3];
  localVar_4 = alloc[2];
  loadMethod = Model_GetLoadMethod();
  if ((&globalData_00a94e84)[loadMethod] != 0) {
    loadMethod = Model_GetLoadMethod();
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[loadMethod]))(&localVar_8);
  }
  return (Mesh *)(alloc);

}
