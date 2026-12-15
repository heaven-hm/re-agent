/*
 * Project I.G.I. (2000) - decompiled function 00490C40
 *
 * Name      : Movie_LoadSubtitles
 * Module    : movie
 * Signature : bool Movie_LoadSubtitles(int32_t arg1, uint32_t arg2, CodePointer *arg3)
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

bool Movie_LoadSubtitles(int32_t arg1, uint32_t arg2, CodePointer *arg3)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  char * cPtr5;
  char * cPtr6;
  char * cPtr7;
  uint32_t local_418;
  uint32_t local_414;
  float local_410;
  float local_40c;
  char local_400 [1024];

  Path_StripExtension(local_400,0x400,arg2);
  uVal2 = 0xffffffff;
  cPtr5 = &globalData_005422e8;
  do {
    cPtr7 = cPtr5;
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cPtr7 = cPtr5 + 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr7;
  } while (cVal1 != '\0');
  uVal2 = ~uVal2;
  iVal3 = -1;
  cPtr5 = local_400;
  do {
    cPtr6 = cPtr5;
    if (iVal3 == 0) break;
    iVal3 = iVal3 + -1;
    cPtr6 = cPtr5 + 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr6;
  } while (cVal1 != '\0');
  cPtr5 = cPtr7 + -uVal2;
  cPtr7 = cPtr6 + -1;
  for (uVal4 = uVal2 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr7 = *(uint32_t *)cPtr5;
    cPtr5 = cPtr5 + 4;
    cPtr7 = cPtr7 + 4;
  }
  for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
    *cPtr7 = *cPtr5;
    cPtr5 = cPtr5 + 1;
    cPtr7 = cPtr7 + 1;
  }
  *(uint8_t *)(arg1 + 0x168) = 1;
  Scene_Init(&globalData_005c8fb4,1);
  local_418 = 0;
  local_414 = 0;
  local_410 = (float)*(int32_t *)(*(int32_t *)(arg1 + 0x154) + 4);
  iVal3 = *(int32_t *)(*(int32_t *)(arg1 + 0x154) + 8);
  if (iVal3 < 0) {
    iVal3 = -iVal3;
  }
  local_40c = (float)iVal3;
  Scene_SetRect(&globalData_005c8fb4,&local_418);
  cVal1 = (*arg3)(arg1,local_400);
  return cVal1 != '\0';
}
