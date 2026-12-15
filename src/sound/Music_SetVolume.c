/*
 * Project I.G.I. (2000) - decompiled function 00495E70
 *
 * Name      : Music_SetVolume
 * Module    : sound
 * Signature : uint32_t Music_SetVolume(double arg1, double arg2)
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

uint32_t Music_SetVolume(double arg1, double arg2)
{
  uint32_t uVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint32_t local_8;

  _globalData_00543904 = arg1;
  _globalData_00543908 = arg2;
  iVal3 = 0;
  if (0 < globalData_005ca150) {
    uPtr2 = &globalData_006771b8;
    do {
      if (((uPtr2[-0xd8] != 0) && (uPtr2[-0xcb] != 0)) && (uPtr2[-0x77] != 0)) {
        local_8 = (uint32_t)(int64_t)ROUND((float)*uPtr2 * arg1 * arg2);
        uVal1 = local_8;
        local_8 = (uint32_t)(int64_t)ROUND((float)uPtr2[-1] * arg1 * arg2);
        Mixer_SetVolume(uPtr2[-0xd8],uPtr2 + -0x77,uPtr2 + -0x28,local_8,uVal1);
      }
      iVal3 = iVal3 + 1;
      uPtr2 = uPtr2 + 0xd9;
    } while (iVal3 < globalData_005ca150);
  }
  return;
}
