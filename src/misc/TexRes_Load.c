/*
 * Project I.G.I. (2000) - decompiled function 004B2070
 *
 * Name      : TexRes_Load
 * Module    : misc
 * Signature : int32_t TexRes_Load(uint32_t parameter1,int32_t parameter2,int32_t parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t TexRes_Load(uint32_t parameter1,int32_t parameter2,int32_t parameter3,uint32_t parameter4)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t localValue_4;

  integerValue5 = 0;
  localValue_4 = 0;
  integerValue1 = Chunk_FirstChild(parameter1);
  if (integerValue1 != 0) {
    do {
      if (parameter3 <= integerValue5) {
        return integerValue5;
      }
      integerValue2 = Chunk_Id(integerValue1);
      if (integerValue2 == 0x48584554) {
        unsignedPointer3 = (uint32_t *)Chunk_Data(integerValue1,parameter1);
        integerValue1 = Chunk_Next(integerValue1);
        if ((unsignedPointer3 == (uint32_t *)0x0) || (integerValue1 == 0)) {
          return 0;
        }
        integerValue5 = Chunk_Id(integerValue1);
        if (integerValue5 != 0x59444f42) {
          return 0;
        }
        integerValue5 = Chunk_Data(integerValue1,parameter1);
        if (integerValue5 == 0) {
          return 0;
        }
        unsignedValue4 = Chunk_Data(integerValue1,parameter1);
        integerValue5 = (uint32_t)*(uint16_t *)((int32_t)unsignedPointer3 + 0x16) * (uint32_t)*(uint16_t *)((int32_t)unsignedPointer3 + 0x12);
        Texture_Create(parameter2,parameter4,(int32_t)(integerValue5 + (integerValue5 >> 0x1f & 7U)) >> 3,
                       *(uint16_t *)((int32_t)unsignedPointer3 + 0xe),*(uint16_t *)(unsignedPointer3 + 4),*unsignedPointer3,
                       *(uint16_t *)(unsignedPointer3 + 3),unsignedPointer3[1],unsignedValue4);
        integerValue5 = localValue_4 + 1;
        parameter2 = parameter2 + 0x24;
        localValue_4 = integerValue5;
      }
      integerValue1 = Chunk_Next(integerValue1);
    } while (integerValue1 != 0);
  }
  return integerValue5;
}
