/*
 * Project I.G.I. (2000) - decompiled function 00490B80
 *
 * Name      : Movie_OpenSound
 * Module    : movie
 * Signature : uint32_t Movie_OpenSound(int32_t matrix, uint32_t path)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

uint32_t Movie_OpenSound(int32_t matrix, uint32_t path)
{
  char ready;
  uint32_t hBucket;
  uint32_t hName;
  uint32_t uintValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  char * charPtr7;
  char * charPtr8;
  char * charPtr9;
  char localVar_800 [1024];
  uint8_t localVar_400 [1024];

  ready = Sound_IsReady();
  if (ready != '\0') {
    Path_StripExtension(localVar_800,0x400,path);
    uintValue4 = 0xffffffff;
    charPtr7 = &globalData_005422e0;
    do {
      charPtr9 = charPtr7;
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charPtr9 = charPtr7 + 1;
      ready = *charPtr7;
      charPtr7 = charPtr9;
    } while (ready != '\0');
    uintValue4 = ~uintValue4;
    intValue5 = -1;
    charPtr7 = localVar_800;
    do {
      charPtr8 = charPtr7;
      if (intValue5 == 0) break;
      intValue5 = intValue5 + -1;
      charPtr8 = charPtr7 + 1;
      ready = *charPtr7;
      charPtr7 = charPtr8;
    } while (ready != '\0');
    charPtr7 = charPtr9 + -uintValue4;
    charPtr9 = charPtr8 + -1;
    for (uintValue6 = uintValue4 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *((uint32_t *)igi_ptr((uintptr_t)(charPtr9))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr7)));
      charPtr7 = charPtr7 + 4;
      charPtr9 = charPtr9 + 4;
    }
    for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *charPtr9 = *charPtr7;
      charPtr7 = charPtr7 + 1;
      charPtr9 = charPtr9 + 1;
    }
    Sound_GetName(localVar_400,localVar_800);
    hBucket = Sound_HashBucket(localVar_400);
    hName = Sound_HashName(localVar_400);
    intValue5 = Voice_Play(hBucket,hName,1,0);
    *((int32_t *)igi_ptr((uintptr_t)((matrix + 0x158)))) = intValue5;
    if (intValue5 != 0) {
      *((uint8_t *)igi_ptr((uintptr_t)((matrix + 0x29)))) = 1;
    }
  }
  return 1;
}
