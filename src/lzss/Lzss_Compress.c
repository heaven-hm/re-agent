/*
 * Project I.G.I. (2000) - decompiled function 005302D0
 *
 * Name      : Lzss_Compress
 * Module    : lzss
 * Signature : void Lzss_Compress(uint32_t parameter1,int32_t parameter2,uint32_t *parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

void Lzss_Compress(uint32_t parameter1,int32_t parameter2,uint32_t *parameter3,uint32_t parameter4)
{
  uint8_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint8_t *stackUnsignedPointer_10;
  uint32_t stackUnsignedValue_8;
  int32_t stackIntegerValue_4;

  stackUnsignedPointer_10 = (uint8_t *)*parameter3;
  unsignedValue3 = Mem_Alloc(0x3006,4);
  integerValue4 = Mem_Alloc(0x800,4);
  unsignedValue6 = 1;
  parameter3 = (uint32_t *)0x0;
  do {
    if (parameter2 == 0) break;
    parameter2 = parameter2 + -1;
    *(uint8_t *)((int32_t)parameter3 + 1 + integerValue4) = *stackUnsignedPointer_10;
    stackUnsignedPointer_10 = stackUnsignedPointer_10 + 1;
    parameter3 = (uint32_t *)((int32_t)parameter3 + 1);
  } while ((int32_t)parameter3 < 0x82);
  Particle_Render3DSprites(unsignedValue3,1);
  integerValue5 = 0;
  stackUnsignedValue_8 = 0;
  integerValue2 = stackIntegerValue_4;
joined_r0x00530346:
  stackIntegerValue_4 = integerValue2;
  if ((int32_t)parameter3 < 1) {
    BitStream_WriteBit(parameter4,0);
    BitStream_WriteBits(parameter4,0,0xb);
    Mem_Free(unsignedValue3);
    Mem_Free(integerValue4);
    return;
  }
  if ((int32_t)parameter3 < integerValue5) {
    integerValue5 = (int32_t)parameter3;
  }
  if (2 < integerValue5) goto label_00530385;
  BitStream_WriteBit(parameter4,1);
  BitStream_WriteBits(parameter4,*(uint8_t *)((int16_t)unsignedValue6 + integerValue4),8);
  integerValue7 = 1;
  goto label_005303b4;
label_00530385:
  BitStream_WriteBit(parameter4,0);
  BitStream_WriteBits(parameter4,(int32_t)(int16_t)stackUnsignedValue_8,0xb);
  BitStream_WriteBits(parameter4,integerValue5 + -3,7);
  integerValue7 = integerValue5;
  integerValue2 = stackIntegerValue_4;
  if (0 < integerValue5) {
label_005303b4:
    stackIntegerValue_4 = integerValue7;
    do {
      Particle_TriggerMuzzleFlash(unsignedValue3,unsignedValue6 + 0x82 & 0x7ff);
      if (parameter2 == 0) {
        parameter3 = (uint32_t *)((int32_t)parameter3 + -1);
      }
      else {
        unsignedValue1 = *stackUnsignedPointer_10;
        stackUnsignedPointer_10 = stackUnsignedPointer_10 + 1;
        parameter2 = parameter2 + -1;
        *(uint8_t *)((unsignedValue6 + 0x82 & 0x7ff) + integerValue4) = unsignedValue1;
      }
      unsignedValue6 = unsignedValue6 + 1 & 0x7ff;
      if (parameter3 != (uint32_t *)0x0) {
        integerValue5 = Lzss_AddString(unsignedValue3,integerValue4,unsignedValue6,&stackUnsignedValue_8);
      }
      stackIntegerValue_4 = stackIntegerValue_4 + -1;
      integerValue2 = 0;
    } while (stackIntegerValue_4 != 0);
  }
  goto joined_r0x00530346;
}
