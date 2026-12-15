/*
 * Project I.G.I. (2000) - decompiled function 00495E70
 *
 * Name      : Music_SetVolume
 * Module    : sound
 * Signature : void Music_SetVolume(float parameter1,float parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Music_SetVolume(float parameter1,float parameter2)
{
  uint32_t unsignedValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t localValue_8;

  _globalData_00543904 = parameter1;
  _globalData_00543908 = parameter2;
  integerValue3 = 0;
  if (0 < globalData_005ca150) {
    unsignedPointer2 = &globalData_006771b8;
    do {
      if (((unsignedPointer2[-0xd8] != 0) && (unsignedPointer2[-0xcb] != 0)) && (unsignedPointer2[-0x77] != 0)) {
        localValue_8 = (uint32_t)(int64_t)ROUND((float)*unsignedPointer2 * parameter1 * parameter2);
        unsignedValue1 = localValue_8;
        localValue_8 = (uint32_t)(int64_t)ROUND((float)unsignedPointer2[-1] * parameter1 * parameter2);
        Mixer_SetVolume(unsignedPointer2[-0xd8],unsignedPointer2 + -0x77,unsignedPointer2 + -0x28,localValue_8,unsignedValue1);
      }
      integerValue3 = integerValue3 + 1;
      unsignedPointer2 = unsignedPointer2 + 0xd9;
    } while (integerValue3 < globalData_005ca150);
  }
  return;
}
