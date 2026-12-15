/*
 * Project I.G.I. (2000) - decompiled function 0049FB10
 *
 * Name      : Direct3DRender_LoadModel
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_LoadModel(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3DRender_LoadModel(int32_t *arg1)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t uVal7;
  uint32_t stackU_8;
  int32_t stackI_4;

  ptrVal1 = arg1;
  iVal5 = *(int32_t *)(*arg1 + 0x20);
  if (iVal5 == 0) {
    uVal2 = Chunk_FirstChild(arg1[1],0x52443344,arg1[1]);
    uVal2 = Chunk_Find(uVal2);
    uVal2 = Chunk_Data(uVal2);
    *(uint32_t *)(*arg1 + 0x24) = uVal2;
    iVal5 = *(int32_t *)(*arg1 + 0x24);
    uVal2 = Chunk_FirstChild(arg1[1],0x56525458,arg1[1]);
    uVal2 = Chunk_Find(uVal2);
    uVal2 = Chunk_Data(uVal2);
    *(uint32_t *)(iVal5 + 0x10) = uVal2;
    uVal2 = Chunk_FirstChild(arg1[1],0x52454e44,arg1[1]);
    uVal2 = Chunk_Find(uVal2);
    uVal2 = Chunk_Data(uVal2);
    *(uint32_t *)(iVal5 + 0x14) = uVal2;
    uVal2 = *(uint32_t *)(iVal5 + 0xc);
    iVal5 = *arg1;
    uVal7 = 0;
  }
  else {
    if (iVal5 == 1) {
      uVal2 = Chunk_FirstChild(arg1[1],0x52443344,arg1[1]);
      uVal2 = Chunk_Find(uVal2);
      uVal2 = Chunk_Data(uVal2);
      *(uint32_t *)(*arg1 + 0x24) = uVal2;
      iVal5 = *(int32_t *)(*arg1 + 0x24);
      uVal2 = Chunk_FirstChild(arg1[1],0x56525458,arg1[1]);
      uVal2 = Chunk_Find(uVal2);
      uVal2 = Chunk_Data(uVal2);
      *(uint32_t *)(iVal5 + 0x18) = uVal2;
      uVal2 = Chunk_FirstChild(arg1[1],0x52454e44,arg1[1]);
      uVal2 = Chunk_Find(uVal2);
      uVal2 = Chunk_Data(uVal2);
      *(uint32_t *)(iVal5 + 0x1c) = uVal2;
      goto label_0049fcfb;
    }
    if (iVal5 != 3) {
      Error_Show(string_Mesh_format_not_supported_00543ce8);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    uVal2 = Chunk_FirstChild(arg1[1],0x52443344,arg1[1]);
    uVal2 = Chunk_Find(uVal2);
    uVal2 = Chunk_Data(uVal2);
    *(uint32_t *)(*arg1 + 0x24) = uVal2;
    iVal5 = *(int32_t *)(*arg1 + 0x24);
    uVal2 = Chunk_FirstChild(arg1[1],0x56525458,arg1[1]);
    uVal2 = Chunk_Find(uVal2);
    uVal2 = Chunk_Data(uVal2);
    *(uint32_t *)(iVal5 + 0x14) = uVal2;
    uVal2 = Chunk_FirstChild(arg1[1],0x52454e44,arg1[1]);
    uVal2 = Chunk_Find(uVal2);
    uVal2 = Chunk_Data(uVal2);
    *(uint32_t *)(iVal5 + 0x1c) = uVal2;
    uVal2 = Chunk_FirstChild(arg1[1],0x4c544d50,arg1[1]);
    uVal2 = Chunk_Find(uVal2);
    uVal2 = Chunk_Data(uVal2);
    *(uint32_t *)(iVal5 + 0x18) = uVal2;
    uVal2 = *(uint32_t *)(iVal5 + 0x10);
    iVal5 = *arg1;
    uVal7 = 1;
  }
  MeshBatch_Add(uVal7,iVal5,uVal2);
label_0049fcfb:
  if (*(int32_t *)(*arg1 + 0x28) != 0) {
    Error_Show(string_Mesh_format_not_supported_00543ce8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uVal2 = Chunk_FirstChild(arg1[1]);
  uVal7 = Chunk_FirstChild(arg1[1]);
  uVal3 = Chunk_FirstChild(arg1[1]);
  stackU_8 = Chunk_FirstChild(arg1[1]);
  uVal4 = Chunk_FirstChild(arg1[1],0x434d5348);
  iVal5 = Chunk_Find(uVal4);
  *(uint32_t *)(*arg1 + 0x2c) = 0;
  if (iVal5 != 0) {
    uVal4 = Chunk_Data(iVal5,arg1[1]);
    stackI_4 = 2;
    *(uint32_t *)(*arg1 + 0x2c) = uVal4;
    uPtr6 = (uint32_t *)(*(int32_t *)(*arg1 + 0x2c) + 0x10);
    arg1 = (int32_t *)uVal3;
    do {
      uVal2 = Chunk_Next(uVal2,0x43565458);
      uVal2 = Chunk_Find(uVal2);
      uVal7 = Chunk_Next(uVal7,0x43464345);
      uVal7 = Chunk_Find(uVal7);
      uVal3 = Chunk_Next(arg1,0x434d4154);
      arg1 = (int32_t *)Chunk_Find(uVal3);
      uVal3 = Chunk_Next(stackU_8,0x43535048);
      stackU_8 = Chunk_Find(uVal3);
      uVal3 = Chunk_Data(uVal2,ptrVal1[1]);
      uPtr6[1] = uVal3;
      uVal3 = Chunk_Data(uVal7,ptrVal1[1]);
      *uPtr6 = uVal3;
      uVal3 = Chunk_Data(arg1,ptrVal1[1]);
      uPtr6[2] = uVal3;
      uVal3 = Chunk_Data(stackU_8,ptrVal1[1]);
      uPtr6[3] = uVal3;
      uPtr6 = uPtr6 + 8;
      stackI_4 = stackI_4 + -1;
    } while (stackI_4 != 0);
  }
  return;
}
