/*
 * Project I.G.I. (2000) - decompiled function 00490D10
 *
 * Name      : Movie_Update
 * Module    : movie
 * Signature : int32_t Movie_Update(uint32_t *parameter1)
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

int32_t Movie_Update(uint32_t *parameter1)
{
  char characterValue1;
  char extraOutputRegister;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint3 extraOutputRegister;
  uint3 extraOutputRegister;
  uint3 unsignedValue4;
  uint32_t unsignedValue5;
  uint8_t localValue_58 [88];

  if (parameter1[1] == 0) {
    unsignedValue2 = Timer_GetMs();
    parameter1[1] = unsignedValue2;
  }
  else {
    integerValue3 = Timer_GetMs();
    *parameter1 = (integerValue3 - parameter1[2]) - parameter1[1];
  }
  if (parameter1[0x56] != 0) {
    characterValue1 = Voice_IsPlaying(parameter1[0x56]);
    *(char *)((int32_t)parameter1 + 0x29) = characterValue1;
    if (characterValue1 == '\0') {
      Voice_Stop(parameter1[0x56]);
      Voice_Free(parameter1[0x56]);
      parameter1[0x56] = 0;
    }
    else {
      integerValue3 = (*parameter1 * 0x3c) / 1000 - parameter1[5];
      if (integerValue3 != 0) {
        do {
          SoundParams_Init(localValue_58);
          Voice_SetParams(parameter1[0x56],localValue_58);
          integerValue3 = integerValue3 + -1;
          parameter1[5] = parameter1[5] + 1;
        } while (integerValue3 != 0);
      }
    }
  }
  integerValue3 = Timer_GetMs();
  unsignedValue2 = parameter1[3];
  unsignedValue5 = (integerValue3 - parameter1[2]) - parameter1[1];
  *parameter1 = unsignedValue5;
  if (unsignedValue5 < unsignedValue2) {
    unsignedValue2 = parameter1[7];
    unsignedValue5 = ((parameter1[0x2e] / parameter1[0x2d]) * unsignedValue5) / 1000;
    if (unsignedValue2 != unsignedValue5) {
      if (unsignedValue2 == 0xffffffff) {
        integerValue3 = Movie_ReadFrame(parameter1,unsignedValue5,0);
        if ((char)integerValue3 == '\0') {
          return integerValue3;
        }
      }
      else if (unsignedValue5 - unsignedValue2 == 1) {
        integerValue3 = Movie_ReadFrame(parameter1,unsignedValue5,0);
        if ((char)integerValue3 == '\0') {
          return integerValue3;
        }
      }
      else {
        do {
          Movie_ReadFrame(parameter1,unsignedValue2 + 1,0x80000000);
          unsignedValue4 = extraOutputRegister;
          if (extraOutputRegister == '\0') goto label_00490e80;
          unsignedValue2 = parameter1[7];
        } while (unsignedValue2 != unsignedValue5);
      }
      Movie_Draw(parameter1);
      unsignedValue4 = extraOutputRegister;
      goto label_00490e66;
    }
  }
  else {
    *(uint8_t *)(parameter1 + 10) = 0;
  }
  unsignedValue4 = (uint3)(unsignedValue2 >> 8);
  if ((*(char *)((int32_t)parameter1 + 0x29) == '\0') && ((char)parameter1[10] == '\0')) {
label_00490e80:
    return (uint32_t)unsignedValue4 << 8;
  }
label_00490e66:
  return ((uint32_t)(((uint64_t)(unsignedValue4) << 8) | ((uint64_t)(1) & 0xFFULL)));
}
