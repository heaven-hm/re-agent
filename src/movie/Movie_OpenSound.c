/*
 * Project I.G.I. (2000) - decompiled function 00490B80
 *
 * Name      : Movie_OpenSound
 * Module    : movie
 * Signature : uint32_t Movie_OpenSound(int32_t parameter1,uint32_t parameter2)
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

uint32_t Movie_OpenSound(int32_t parameter1,uint32_t parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  char *codePointer7;
  char *codePointer8;
  char *codePointer9;
  char localValue_800 [1024];
  uint8_t localValue_400 [1024];

  characterValue1 = Sound_IsReady();
  if (characterValue1 != '\0') {
    Path_StripExtension(localValue_800,0x400,parameter2);
    unsignedValue4 = 0xffffffff;
    codePointer7 = &globalData_005422e0;
    do {
      codePointer9 = codePointer7;
      if (unsignedValue4 == 0) break;
      unsignedValue4 = unsignedValue4 - 1;
      codePointer9 = codePointer7 + 1;
      characterValue1 = *codePointer7;
      codePointer7 = codePointer9;
    } while (characterValue1 != '\0');
    unsignedValue4 = ~unsignedValue4;
    integerValue5 = -1;
    codePointer7 = localValue_800;
    do {
      codePointer8 = codePointer7;
      if (integerValue5 == 0) break;
      integerValue5 = integerValue5 + -1;
      codePointer8 = codePointer7 + 1;
      characterValue1 = *codePointer7;
      codePointer7 = codePointer8;
    } while (characterValue1 != '\0');
    codePointer7 = codePointer9 + -unsignedValue4;
    codePointer9 = codePointer8 + -1;
    for (unsignedValue6 = unsignedValue4 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *(uint32_t *)codePointer9 = *(uint32_t *)codePointer7;
      codePointer7 = codePointer7 + 4;
      codePointer9 = codePointer9 + 4;
    }
    for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *codePointer9 = *codePointer7;
      codePointer7 = codePointer7 + 1;
      codePointer9 = codePointer9 + 1;
    }
    Display_SoundInvalidFilename(localValue_400,localValue_800);
    unsignedValue2 = Sound_HashBucket(localValue_400);
    unsignedValue3 = Sound_HashName(localValue_400);
    integerValue5 = Voice_Play(unsignedValue2,unsignedValue3,1,0);
    *(int32_t *)(parameter1 + 0x158) = integerValue5;
    if (integerValue5 != 0) {
      *(uint8_t *)(parameter1 + 0x29) = 1;
    }
  }
  return 1;
}
