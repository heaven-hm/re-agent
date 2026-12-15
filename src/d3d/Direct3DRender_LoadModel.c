/*
 * Project I.G.I. (2000) - decompiled function 0049FB10
 *
 * Name      : Direct3DRender_LoadModel
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_LoadModel(int32_t * arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3DRender_LoadModel(int32_t * arg)
{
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
    find = Chunk_FirstChild(arg[1],0x52443344,arg[1]);
    find = Chunk_Find(find);
    find = Chunk_Data(find);
    *(uint32_t *)(*arg + 0x24) = find;
    find2 = *(int32_t *)(*arg + 0x24);
    find = Chunk_FirstChild(arg[1],0x56525458,arg[1]);
    find = Chunk_Find(find);
    find = Chunk_Data(find);
    *(uint32_t *)(find2 + 0x10) = find;
    find = Chunk_FirstChild(arg[1],0x52454e44,arg[1]);
    find = Chunk_Find(find);
    find = Chunk_Data(find);
    *(uint32_t *)(find2 + 0x14) = find;
    find = *(uint32_t *)(find2 + 0xc);
    find2 = *arg;
    find3 = 0;
  }
  else {
    if (find2 == 1) {
      find = Chunk_FirstChild(arg[1],0x52443344,arg[1]);
      find = Chunk_Find(find);
      find = Chunk_Data(find);
      *(uint32_t *)(*arg + 0x24) = find;
      find2 = *(int32_t *)(*arg + 0x24);
      find = Chunk_FirstChild(arg[1],0x56525458,arg[1]);
      find = Chunk_Find(find);
      find = Chunk_Data(find);
      *(uint32_t *)(find2 + 0x18) = find;
      find = Chunk_FirstChild(arg[1],0x52454e44,arg[1]);
      find = Chunk_Find(find);
      find = Chunk_Data(find);
      *(uint32_t *)(find2 + 0x1c) = find;
      goto label_0049fcfb;
    }
    if (find2 != 3) {
      Error_Show(string_Mesh_format_not_supported_00543ce8);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    find = Chunk_FirstChild(arg[1],0x52443344,arg[1]);
    find = Chunk_Find(find);
    find = Chunk_Data(find);
    *(uint32_t *)(*arg + 0x24) = find;
    find2 = *(int32_t *)(*arg + 0x24);
    find = Chunk_FirstChild(arg[1],0x56525458,arg[1]);
    find = Chunk_Find(find);
    find = Chunk_Data(find);
    *(uint32_t *)(find2 + 0x14) = find;
    find = Chunk_FirstChild(arg[1],0x52454e44,arg[1]);
    find = Chunk_Find(find);
    find = Chunk_Data(find);
    *(uint32_t *)(find2 + 0x1c) = find;
    find = Chunk_FirstChild(arg[1],0x4c544d50,arg[1]);
    find = Chunk_Find(find);
    find = Chunk_Data(find);
    *(uint32_t *)(find2 + 0x18) = find;
    find = *(uint32_t *)(find2 + 0x10);
    find2 = *arg;
    find3 = 1;
  }
  MeshBatch_Add(find3,find2,find);
label_0049fcfb:
  if (*(int32_t *)(*arg + 0x28) != 0) {
    Error_Show(string_Mesh_format_not_supported_00543ce8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  find = Chunk_FirstChild(arg[1]);
  find3 = Chunk_FirstChild(arg[1]);
  uintValue3 = Chunk_FirstChild(arg[1]);
  find4 = Chunk_FirstChild(arg[1]);
  uintValue4 = Chunk_FirstChild(arg[1],0x434d5348);
  find2 = Chunk_Find(uintValue4);
  *(uint32_t *)(*arg + 0x2c) = 0;
  if (find2 != 0) {
    uintValue4 = Chunk_Data(find2,arg[1]);
    stackInt_4 = 2;
    *(uint32_t *)(*arg + 0x2c) = uintValue4;
    uintPtr6 = (uint32_t *)(*(int32_t *)(*arg + 0x2c) + 0x10);
    arg = (int32_t *)uintValue3;
    do {
      find = Chunk_Next(find,0x43565458);
      find = Chunk_Find(find);
      find3 = Chunk_Next(find3,0x43464345);
      find3 = Chunk_Find(find3);
      uintValue3 = Chunk_Next(arg,0x434d4154);
      arg = (int32_t *)Chunk_Find(uintValue3);
      uintValue3 = Chunk_Next(find4,0x43535048);
      find4 = Chunk_Find(uintValue3);
      uintValue3 = Chunk_Data(find,ptrVal1[1]);
      uintPtr6[1] = uintValue3;
      uintValue3 = Chunk_Data(find3,ptrVal1[1]);
      *uintPtr6 = uintValue3;
      uintValue3 = Chunk_Data(arg,ptrVal1[1]);
      uintPtr6[2] = uintValue3;
      uintValue3 = Chunk_Data(find4,ptrVal1[1]);
      uintPtr6[3] = uintValue3;
      uintPtr6 = uintPtr6 + 8;
      stackInt_4 = stackInt_4 + -1;
    } while (stackInt_4 != 0);
  }
  return 0;
}
