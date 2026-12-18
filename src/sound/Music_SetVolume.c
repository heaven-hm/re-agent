/*
 * Project I.G.I. (2000) - decompiled function 00495E70
 *
 * Name      : Music_SetVolume
 * Module    : sound
 * Signature : void Music_SetVolume(float floatValue, float floatValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Music_SetVolume(float floatValue, float floatValue2)
{
  double music = (double)(floatValue);
  double master = (double)(floatValue2);
  uint32_t uintValue1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  uint32_t localVar_8;

  _globalData_00543904 = music;
  _globalData_00543908 = master;
  intValue3 = 0;
  if (0 < globalData_005ca150) {
    uintPtr2 = &globalData_006771b8;
    do {
      if (((uintPtr2[-0xd8] != 0) && (uintPtr2[-0xcb] != 0)) && (uintPtr2[-0x77] != 0)) {
        localVar_8 = (uint32_t)(int64_t)ROUND((float)*uintPtr2 * music * master);
        uintValue1 = localVar_8;
        localVar_8 = (uint32_t)(int64_t)ROUND((float)uintPtr2[-1] * music * master);
        Mixer_SetVolume(uintPtr2[-0xd8],uintPtr2 + -0x77,uintPtr2 + -0x28,localVar_8,uintValue1);
      }
      intValue3 = intValue3 + 1;
      uintPtr2 = uintPtr2 + 0xd9;
    } while (intValue3 < globalData_005ca150);
  }
  return;

}
