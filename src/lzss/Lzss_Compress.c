/*
 * Project I.G.I. (2000) - decompiled function 005302D0
 *
 * Name      : Lzss_Compress
 * Module    : lzss
 * Signature : uint32_t Lzss_Compress(uint32_t arg1, int32_t arg2, uint32_t *arg3, uint32_t arg4)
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

uint32_t Lzss_Compress(uint32_t arg1, int32_t arg2, uint32_t *arg3, uint32_t arg4)
{
  uint8_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint8_t * stackUPtr_10;
  uint32_t stackU_8;
  int32_t stackI_4;

  stackUPtr_10 = (uint8_t *)*arg3;
  uVal3 = Mem_Alloc(0x3006,4);
  iVal4 = Mem_Alloc(0x800,4);
  uVal6 = 1;
  arg3 = (uint32_t *)0x0;
  do {
    if (arg2 == 0) break;
    arg2 = arg2 + -1;
    *(uint8_t *)((int32_t)arg3 + 1 + iVal4) = *stackUPtr_10;
    stackUPtr_10 = stackUPtr_10 + 1;
    arg3 = (uint32_t *)((int32_t)arg3 + 1);
  } while ((int32_t)arg3 < 0x82);
  Lzss_InitTree(uVal3,1);
  iVal5 = 0;
  stackU_8 = 0;
  iVal2 = stackI_4;
joined_r0x00530346:
  stackI_4 = iVal2;
  if ((int32_t)arg3 < 1) {
    BitStream_WriteBit(arg4,0);
    BitStream_WriteBits(arg4,0,0xb);
    Mem_Free(uVal3);
    Mem_Free(iVal4);
    return;
  }
  if ((int32_t)arg3 < iVal5) {
    iVal5 = (int32_t)arg3;
  }
  if (2 < iVal5) goto label_00530385;
  BitStream_WriteBit(arg4,1);
  BitStream_WriteBits(arg4,*(uint8_t *)((int16_t)uVal6 + iVal4),8);
  iVal7 = 1;
  goto label_005303b4;
label_00530385:
  BitStream_WriteBit(arg4,0);
  BitStream_WriteBits(arg4,(int32_t)(int16_t)stackU_8,0xb);
  BitStream_WriteBits(arg4,iVal5 + -3,7);
  iVal7 = iVal5;
  iVal2 = stackI_4;
  if (0 < iVal5) {
label_005303b4:
    stackI_4 = iVal7;
    do {
      Particle_TriggerMuzzleFlash(uVal3,uVal6 + 0x82 & 0x7ff);
      if (arg2 == 0) {
        arg3 = (uint32_t *)((int32_t)arg3 + -1);
      }
      else {
        uVal1 = *stackUPtr_10;
        stackUPtr_10 = stackUPtr_10 + 1;
        arg2 = arg2 + -1;
        *(uint8_t *)((uVal6 + 0x82 & 0x7ff) + iVal4) = uVal1;
      }
      uVal6 = uVal6 + 1 & 0x7ff;
      if (arg3 != (uint32_t *)0x0) {
        iVal5 = Lzss_AddString(uVal3,iVal4,uVal6,&stackU_8);
      }
      stackI_4 = stackI_4 + -1;
      iVal2 = 0;
    } while (stackI_4 != 0);
  }
  goto joined_r0x00530346;
}
