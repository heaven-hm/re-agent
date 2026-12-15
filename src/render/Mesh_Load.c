/*
 * Project I.G.I. (2000) - decompiled function 004CF390
 *
 * Name      : Mesh_Load
 * Module    : render
 * Signature : uint32_t * Mesh_Load(uint32_t parameter1)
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

uint32_t * Mesh_Load(uint32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  float *floatPointer4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  int32_t integerValue8;
  uint32_t unsignedValue9;
  uint32_t localValue_8;
  uint32_t localValue_4;

  unsignedPointer1 = (uint32_t *)Mem_Alloc(0x18,4);
  integerValue8 = 0;
  unsignedPointer1[1] = 0;
  *unsignedPointer1 = 0;
  unsignedPointer1[4] = 0;
  unsignedPointer1[5] = 0;
  Game_DataSymbolLoad(&globalData_00a4ec6c,string_LOCAL_models_s_mef_005482fc,parameter1);
  unsignedValue2 = Resource_Load(&globalData_00a4ec6c,0);
  unsignedPointer1[2] = unsignedValue2;
  Chunk_FirstChild();
  unsignedValue3 = Chunk_Find();
  floatPointer4 = (float *)Chunk_Data(unsignedValue3,unsignedValue2);
  unsignedPointer1[3] = floatPointer4;
  if (*floatPointer4 != 0.1) {
    Error_Show(string_Mesh_s_and_source_code_are_in_00548294,parameter1,parameter1,(double)*floatPointer4,
               0xa0000000,0x3fb99999);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  unsignedValue2 = Chunk_FirstChild(unsignedPointer1[2],0x41545441,unsignedPointer1[2]);
  Chunk_Find(unsignedValue2);
  unsignedValue2 = Chunk_Data();
  *(uint32_t *)(unsignedPointer1[3] + 0x8c) = unsignedValue2;
  unsignedValue2 = Chunk_FirstChild(unsignedPointer1[2],0x4d565458,unsignedPointer1[2]);
  Chunk_Find(unsignedValue2);
  unsignedValue2 = Chunk_Data();
  *(uint32_t *)(unsignedPointer1[3] + 0x88) = unsignedValue2;
  unsignedValue2 = Chunk_FirstChild(unsignedPointer1[2],0x504f5254,unsignedPointer1[2]);
  Chunk_Find(unsignedValue2);
  unsignedValue2 = Chunk_Data();
  *(uint32_t *)(unsignedPointer1[3] + 0x98) = unsignedValue2;
  unsignedValue2 = Chunk_FirstChild(unsignedPointer1[2],0x50544643,unsignedPointer1[2]);
  Chunk_Find(unsignedValue2);
  unsignedValue2 = Chunk_Data();
  *(uint32_t *)(unsignedPointer1[3] + 0x90) = unsignedValue2;
  unsignedValue2 = Chunk_FirstChild(unsignedPointer1[2],0x50545658,unsignedPointer1[2]);
  Chunk_Find(unsignedValue2);
  unsignedValue2 = Chunk_Data();
  *(uint32_t *)(unsignedPointer1[3] + 0x94) = unsignedValue2;
  Chunk_FirstChild();
  integerValue5 = Chunk_Find();
  if (integerValue5 != 0) {
    unsignedValue9 = 0x4e415854;
    unsignedValue3 = Chunk_FirstChild();
    unsignedValue2 = Chunk_Find();
    integerValue5 = 1;
    integerValue6 = Chunk_Next(unsignedValue2,unsignedValue3,unsignedValue9);
    while ((integerValue6 != 0 && (integerValue6 = Chunk_Find(), integerValue6 != 0))) {
      integerValue5 = integerValue5 + 1;
      integerValue6 = Chunk_Next(integerValue6);
    }
    unsignedValue3 = Mem_Alloc();
    unsignedPointer1[5] = unsignedValue3;
    unsignedPointer1[4] = integerValue5;
    for (; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      unsignedValue3 = unsignedPointer1[2];
      unsignedValue9 = unsignedValue2;
      unsignedPointer7 = (uint32_t *)Chunk_Data();
      *(uint32_t **)(integerValue8 + 0x10 + unsignedPointer1[5]) = unsignedPointer7 + 2;
      *(uint32_t *)(integerValue8 + 8 + unsignedPointer1[5]) = *unsignedPointer7;
      *(uint32_t *)(integerValue8 + unsignedPointer1[5]) = unsignedPointer7[1];
      *(uint32_t *)(integerValue8 + 4 + unsignedPointer1[5]) = 0;
      integerValue6 = Chunk_Next(unsignedValue2,unsignedValue9,unsignedValue3);
      unsignedValue2 = 0;
      if (integerValue6 != 0) {
        unsignedValue2 = Chunk_Find();
      }
      integerValue8 = integerValue8 + 0x14;
    }
  }
  localValue_8 = unsignedPointer1[3];
  localValue_4 = unsignedPointer1[2];
  integerValue8 = Model_GetLoadMethod();
  if ((&globalData_00a94e84)[integerValue8] != 0) {
    integerValue8 = Model_GetLoadMethod();
    (*(CodePointer *)(&globalData_00a94e84)[integerValue8])(&localValue_8);
  }
  return unsignedPointer1;
}
