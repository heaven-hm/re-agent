/*
 * Project I.G.I. (2000) - decompiled function 0049FB10
 *
 * Name      : Direct3DRender_LoadModel
 * Module    : d3d
 * Signature : void Direct3DRender_LoadModel(int32_t *parameter1)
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

void Direct3DRender_LoadModel(int32_t *parameter1)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t unsignedValue7;
  uint32_t stackUnsignedValue_8;
  int32_t stackIntegerValue_4;

  pointerValue1 = parameter1;
  integerValue5 = *(int32_t *)(*parameter1 + 0x20);
  if (integerValue5 == 0) {
    unsignedValue2 = Chunk_FirstChild(parameter1[1],0x52443344,parameter1[1]);
    unsignedValue2 = Chunk_Find(unsignedValue2);
    unsignedValue2 = Chunk_Data(unsignedValue2);
    *(uint32_t *)(*parameter1 + 0x24) = unsignedValue2;
    integerValue5 = *(int32_t *)(*parameter1 + 0x24);
    unsignedValue2 = Chunk_FirstChild(parameter1[1],0x56525458,parameter1[1]);
    unsignedValue2 = Chunk_Find(unsignedValue2);
    unsignedValue2 = Chunk_Data(unsignedValue2);
    *(uint32_t *)(integerValue5 + 0x10) = unsignedValue2;
    unsignedValue2 = Chunk_FirstChild(parameter1[1],0x52454e44,parameter1[1]);
    unsignedValue2 = Chunk_Find(unsignedValue2);
    unsignedValue2 = Chunk_Data(unsignedValue2);
    *(uint32_t *)(integerValue5 + 0x14) = unsignedValue2;
    unsignedValue2 = *(uint32_t *)(integerValue5 + 0xc);
    integerValue5 = *parameter1;
    unsignedValue7 = 0;
  }
  else {
    if (integerValue5 == 1) {
      unsignedValue2 = Chunk_FirstChild(parameter1[1],0x52443344,parameter1[1]);
      unsignedValue2 = Chunk_Find(unsignedValue2);
      unsignedValue2 = Chunk_Data(unsignedValue2);
      *(uint32_t *)(*parameter1 + 0x24) = unsignedValue2;
      integerValue5 = *(int32_t *)(*parameter1 + 0x24);
      unsignedValue2 = Chunk_FirstChild(parameter1[1],0x56525458,parameter1[1]);
      unsignedValue2 = Chunk_Find(unsignedValue2);
      unsignedValue2 = Chunk_Data(unsignedValue2);
      *(uint32_t *)(integerValue5 + 0x18) = unsignedValue2;
      unsignedValue2 = Chunk_FirstChild(parameter1[1],0x52454e44,parameter1[1]);
      unsignedValue2 = Chunk_Find(unsignedValue2);
      unsignedValue2 = Chunk_Data(unsignedValue2);
      *(uint32_t *)(integerValue5 + 0x1c) = unsignedValue2;
      goto label_0049fcfb;
    }
    if (integerValue5 != 3) {
      Error_Show(string_Mesh_format_not_supported_00543ce8);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    unsignedValue2 = Chunk_FirstChild(parameter1[1],0x52443344,parameter1[1]);
    unsignedValue2 = Chunk_Find(unsignedValue2);
    unsignedValue2 = Chunk_Data(unsignedValue2);
    *(uint32_t *)(*parameter1 + 0x24) = unsignedValue2;
    integerValue5 = *(int32_t *)(*parameter1 + 0x24);
    unsignedValue2 = Chunk_FirstChild(parameter1[1],0x56525458,parameter1[1]);
    unsignedValue2 = Chunk_Find(unsignedValue2);
    unsignedValue2 = Chunk_Data(unsignedValue2);
    *(uint32_t *)(integerValue5 + 0x14) = unsignedValue2;
    unsignedValue2 = Chunk_FirstChild(parameter1[1],0x52454e44,parameter1[1]);
    unsignedValue2 = Chunk_Find(unsignedValue2);
    unsignedValue2 = Chunk_Data(unsignedValue2);
    *(uint32_t *)(integerValue5 + 0x1c) = unsignedValue2;
    unsignedValue2 = Chunk_FirstChild(parameter1[1],0x4c544d50,parameter1[1]);
    unsignedValue2 = Chunk_Find(unsignedValue2);
    unsignedValue2 = Chunk_Data(unsignedValue2);
    *(uint32_t *)(integerValue5 + 0x18) = unsignedValue2;
    unsignedValue2 = *(uint32_t *)(integerValue5 + 0x10);
    integerValue5 = *parameter1;
    unsignedValue7 = 1;
  }
  MeshBatch_Add(unsignedValue7,integerValue5,unsignedValue2);
label_0049fcfb:
  if (*(int32_t *)(*parameter1 + 0x28) != 0) {
    Error_Show(string_Mesh_format_not_supported_00543ce8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  unsignedValue2 = Chunk_FirstChild(parameter1[1]);
  unsignedValue7 = Chunk_FirstChild(parameter1[1]);
  unsignedValue3 = Chunk_FirstChild(parameter1[1]);
  stackUnsignedValue_8 = Chunk_FirstChild(parameter1[1]);
  unsignedValue4 = Chunk_FirstChild(parameter1[1],0x434d5348);
  integerValue5 = Chunk_Find(unsignedValue4);
  *(uint32_t *)(*parameter1 + 0x2c) = 0;
  if (integerValue5 != 0) {
    unsignedValue4 = Chunk_Data(integerValue5,parameter1[1]);
    stackIntegerValue_4 = 2;
    *(uint32_t *)(*parameter1 + 0x2c) = unsignedValue4;
    unsignedPointer6 = (uint32_t *)(*(int32_t *)(*parameter1 + 0x2c) + 0x10);
    parameter1 = (int32_t *)unsignedValue3;
    do {
      unsignedValue2 = Chunk_Next(unsignedValue2,0x43565458);
      unsignedValue2 = Chunk_Find(unsignedValue2);
      unsignedValue7 = Chunk_Next(unsignedValue7,0x43464345);
      unsignedValue7 = Chunk_Find(unsignedValue7);
      unsignedValue3 = Chunk_Next(parameter1,0x434d4154);
      parameter1 = (int32_t *)Chunk_Find(unsignedValue3);
      unsignedValue3 = Chunk_Next(stackUnsignedValue_8,0x43535048);
      stackUnsignedValue_8 = Chunk_Find(unsignedValue3);
      unsignedValue3 = Chunk_Data(unsignedValue2,pointerValue1[1]);
      unsignedPointer6[1] = unsignedValue3;
      unsignedValue3 = Chunk_Data(unsignedValue7,pointerValue1[1]);
      *unsignedPointer6 = unsignedValue3;
      unsignedValue3 = Chunk_Data(parameter1,pointerValue1[1]);
      unsignedPointer6[2] = unsignedValue3;
      unsignedValue3 = Chunk_Data(stackUnsignedValue_8,pointerValue1[1]);
      unsignedPointer6[3] = unsignedValue3;
      unsignedPointer6 = unsignedPointer6 + 8;
      stackIntegerValue_4 = stackIntegerValue_4 + -1;
    } while (stackIntegerValue_4 != 0);
  }
  return;
}
