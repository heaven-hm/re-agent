/*
 * Project I.G.I. (2000) - decompiled function 00490B80
 *
 * Name      : Movie_OpenSound
 * Module    : movie
 * Signature : uint32_t Movie_OpenSound(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

uint32_t Movie_OpenSound(int32_t arg1, uint32_t arg2)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t uVal6;
  char * cPtr7;
  char * cPtr8;
  char * cPtr9;
  char local_800 [1024];
  uint8_t local_400 [1024];

  cVal1 = Sound_IsReady();
  if (cVal1 != '\0') {
    Path_StripExtension(local_800,0x400,arg2);
    uVal4 = 0xffffffff;
    cPtr7 = &globalData_005422e0;
    do {
      cPtr9 = cPtr7;
      if (uVal4 == 0) break;
      uVal4 = uVal4 - 1;
      cPtr9 = cPtr7 + 1;
      cVal1 = *cPtr7;
      cPtr7 = cPtr9;
    } while (cVal1 != '\0');
    uVal4 = ~uVal4;
    iVal5 = -1;
    cPtr7 = local_800;
    do {
      cPtr8 = cPtr7;
      if (iVal5 == 0) break;
      iVal5 = iVal5 + -1;
      cPtr8 = cPtr7 + 1;
      cVal1 = *cPtr7;
      cPtr7 = cPtr8;
    } while (cVal1 != '\0');
    cPtr7 = cPtr9 + -uVal4;
    cPtr9 = cPtr8 + -1;
    for (uVal6 = uVal4 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
      *(uint32_t *)cPtr9 = *(uint32_t *)cPtr7;
      cPtr7 = cPtr7 + 4;
      cPtr9 = cPtr9 + 4;
    }
    for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
      *cPtr9 = *cPtr7;
      cPtr7 = cPtr7 + 1;
      cPtr9 = cPtr9 + 1;
    }
    Display_SoundInvalidFilename(local_400,local_800);
    uVal2 = Sound_HashBucket(local_400);
    uVal3 = Sound_HashName(local_400);
    iVal5 = Voice_Play(uVal2,uVal3,1,0);
    *(int32_t *)(arg1 + 0x158) = iVal5;
    if (iVal5 != 0) {
      *(uint8_t *)(arg1 + 0x29) = 1;
    }
  }
  return 1;
}
