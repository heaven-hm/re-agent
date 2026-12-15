/*
 * Project I.G.I. (2000) - decompiled function 00530630
 *
 * Name      : Lzss_AddString
 * Module    : lzss
 * Signature : int32_t Lzss_AddString(int32_t arg1, int32_t arg2, uint32_t arg3, int16_t *arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

int32_t Lzss_AddString(int32_t arg1, int32_t arg2, uint32_t arg3, int16_t *arg4)
{
  int16_t sVal1;
  uint32_t uVal2;
  int16_t sVal3;
  uint32_t uVal4;
  int16_t * sPtr5;
  uint32_t uVal6;
  uint32_t uVal7;
  int32_t iVal8;
  int32_t stackI_8;

  sVal3 = (int16_t)arg3;
  if (sVal3 == 0) {
    return 0;
  }
  stackI_8 = 0;
  sVal1 = *(int16_t *)(arg1 + 0x3004);
  do {
    iVal8 = 0;
    uVal4 = (uint32_t)sVal1;
    uVal6 = (int32_t)sVal3;
    do {
      uVal7 = (uint32_t)*(uint8_t *)((uVal4 & 0x7ff) + arg2);
      uVal2 = (uint32_t)*(uint8_t *)((uVal6 & 0x7ff) + arg2);
      if (uVal2 != uVal7) break;
      iVal8 = iVal8 + 1;
      uVal4 = uVal4 + 1;
      uVal6 = uVal6 + 1;
    } while (iVal8 < 0x82);
    if ((stackI_8 <= iVal8) && (*arg4 = sVal1, stackI_8 = iVal8, 0x81 < iVal8)) {
      Lzss_ReplaceNode(arg1,sVal1,arg3);
      return iVal8;
    }
    if ((int32_t)(uVal2 - uVal7) < 0) {
      sPtr5 = (int16_t *)(arg1 + 2 + sVal1 * 6);
    }
    else {
      sPtr5 = (int16_t *)(arg1 + 4 + sVal1 * 6);
    }
    if (*sPtr5 == 0) {
      *sPtr5 = sVal3;
      sPtr5 = (int16_t *)(arg1 + sVal3 * 6);
      *sPtr5 = sVal1;
      sPtr5[2] = 0;
      sPtr5[1] = 0;
      return stackI_8;
    }
    sVal1 = *sPtr5;
  } while( true );
}
