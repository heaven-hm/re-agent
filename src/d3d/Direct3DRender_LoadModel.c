/*
 * Project I.G.I. (2000) - decompiled function 0049FB10
 *
 * Name      : Direct3DRender_LoadModel
 * Module    : d3d
 * Signature : void Direct3DRender_LoadModel(MeshLoadArg * meshLoadArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_LoadModel(MeshLoadArg * meshLoadArg)
{
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(meshLoadArg));
  int32_t * ptrVal1;
  uint32_t find;
  uint32_t uintValue3;
  uint32_t uintValue4;
  int32_t find2;
  uint32_t * uintPtr6;
  uint32_t find3;
  uint32_t find4;
  int32_t stackInt_4;

  ptrVal1 = arg;
  find2 = *(int32_t *)(*arg + 0x20);
  if (find2 == 0) {
    find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(arg[1])));
    find = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
    find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)(find)), (Chunk *)(uintptr_t)((Chunk *)0));
    *(uint32_t *)(*arg + 0x24) = find;
    find2 = *(int32_t *)(*arg + 0x24);
    find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(arg[1])));
    find = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
    find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)(find)), (Chunk *)(uintptr_t)((Chunk *)0));
    *(uint32_t *)(find2 + 0x10) = find;
    find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(arg[1])));
    find = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
    find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)(find)), (Chunk *)(uintptr_t)((Chunk *)0));
    *(uint32_t *)(find2 + 0x14) = find;
    find = *(uint32_t *)(find2 + 0xc);
    find2 = *arg;
    find3 = 0;
  }
  else {
    if (find2 == 1) {
      find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(arg[1])));
      find = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
      find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)(find)), (Chunk *)(uintptr_t)((Chunk *)0));
      *(uint32_t *)(*arg + 0x24) = find;
      find2 = *(int32_t *)(*arg + 0x24);
      find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(arg[1])));
      find = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
      find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)(find)), (Chunk *)(uintptr_t)((Chunk *)0));
      *(uint32_t *)(find2 + 0x18) = find;
      find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(arg[1])));
      find = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
      find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)(find)), (Chunk *)(uintptr_t)((Chunk *)0));
      *(uint32_t *)(find2 + 0x1c) = find;
      goto label_0049fcfb;
    }
    if (find2 != 3) {
      Error_Show((const char *)(uintptr_t)(string_Mesh_format_not_supported_00543ce8));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(arg[1])));
    find = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
    find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)(find)), (Chunk *)(uintptr_t)((Chunk *)0));
    *(uint32_t *)(*arg + 0x24) = find;
    find2 = *(int32_t *)(*arg + 0x24);
    find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(arg[1])));
    find = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
    find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)(find)), (Chunk *)(uintptr_t)((Chunk *)0));
    *(uint32_t *)(find2 + 0x14) = find;
    find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(arg[1])));
    find = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
    find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)(find)), (Chunk *)(uintptr_t)((Chunk *)0));
    *(uint32_t *)(find2 + 0x1c) = find;
    find = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(arg[1])));
    find = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
    find = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)(find)), (Chunk *)(uintptr_t)((Chunk *)0));
    *(uint32_t *)(find2 + 0x18) = find;
    find = *(uint32_t *)(find2 + 0x10);
    find2 = *arg;
    find3 = 1;
  }
  MeshBatch_Add(find3,find2,find);
label_0049fcfb:
  if (*(int32_t *)(*arg + 0x28) != 0) {
    Error_Show((const char *)(uintptr_t)(string_Mesh_format_not_supported_00543ce8));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  find = Chunk_FirstChild((Chunk *)(uintptr_t)(arg[1]));
  find3 = Chunk_FirstChild((Chunk *)(uintptr_t)(arg[1]));
  uintValue3 = Chunk_FirstChild((Chunk *)(uintptr_t)(arg[1]));
  find4 = Chunk_FirstChild((Chunk *)(uintptr_t)(arg[1]));
  uintValue4 = Chunk_FirstChild((Chunk *)(uintptr_t)((Chunk *)(arg[1])));
  find2 = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(uintValue4)), (unsigned int)((unsigned int)0));
  *(uint32_t *)(*arg + 0x2c) = 0;
  if (find2 != 0) {
    uintValue4 = Chunk_Data((Chunk *)(uintptr_t)(find2), (Chunk *)(uintptr_t)(arg[1]));
    stackInt_4 = 2;
    *(uint32_t *)(*arg + 0x2c) = uintValue4;
    uintPtr6 = (uint32_t *)(*(int32_t *)(*arg + 0x2c) + 0x10);
    arg = (int32_t *)uintValue3;
    do {
      find = Chunk_Next((Chunk *)(uintptr_t)((Chunk *)(find)));
      find = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find)), (unsigned int)((unsigned int)0));
      find3 = Chunk_Next((Chunk *)(uintptr_t)((Chunk *)(find3)));
      find3 = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(find3)), (unsigned int)((unsigned int)0));
      uintValue3 = Chunk_Next((Chunk *)(uintptr_t)((Chunk *)(arg)));
      arg = (int32_t *)Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(uintValue3)), (unsigned int)((unsigned int)0));
      uintValue3 = Chunk_Next((Chunk *)(uintptr_t)((Chunk *)(find4)));
      find4 = Chunk_Find((Chunk *)(uintptr_t)((Chunk *)(uintValue3)), (unsigned int)((unsigned int)0));
      uintValue3 = Chunk_Data((Chunk *)(uintptr_t)(find), (Chunk *)(uintptr_t)(ptrVal1[1]));
      uintPtr6[1] = uintValue3;
      uintValue3 = Chunk_Data((Chunk *)(uintptr_t)(find3), (Chunk *)(uintptr_t)(ptrVal1[1]));
      *uintPtr6 = uintValue3;
      uintValue3 = Chunk_Data((Chunk *)(uintptr_t)(arg), (Chunk *)(uintptr_t)(ptrVal1[1]));
      uintPtr6[2] = uintValue3;
      uintValue3 = Chunk_Data((Chunk *)(uintptr_t)(find4), (Chunk *)(uintptr_t)(ptrVal1[1]));
      uintPtr6[3] = uintValue3;
      uintPtr6 = uintPtr6 + 8;
      stackInt_4 = stackInt_4 + -1;
    } while (stackInt_4 != 0);
  }
  return;

}
