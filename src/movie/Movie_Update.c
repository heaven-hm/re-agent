/*
 * Project I.G.I. (2000) - decompiled function 00490D10
 *
 * Name      : Movie_Update
 * Module    : movie
 * Signature : int32_t Movie_Update(uint32_t *arg1)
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

int32_t Movie_Update(uint32_t *arg1)
{
  char cVal1;
  char extraOutAL;
  uint32_t uVal2;
  int32_t iVal3;
  uint3 extraOutVar;
  uint3 extraOutVar00;
  uint3 uVal4;
  uint32_t uVal5;
  uint8_t local_58 [88];

  if (arg1[1] == 0) {
    uVal2 = Timer_GetMs();
    arg1[1] = uVal2;
  }
  else {
    iVal3 = Timer_GetMs();
    *arg1 = (iVal3 - arg1[2]) - arg1[1];
  }
  if (arg1[0x56] != 0) {
    cVal1 = Voice_IsPlaying(arg1[0x56]);
    *(char *)((int32_t)arg1 + 0x29) = cVal1;
    if (cVal1 == '\0') {
      Voice_Stop(arg1[0x56]);
      Voice_Free(arg1[0x56]);
      arg1[0x56] = 0;
    }
    else {
      iVal3 = (*arg1 * 0x3c) / 1000 - arg1[5];
      if (iVal3 != 0) {
        do {
          SoundParams_Init(local_58);
          Voice_SetParams(arg1[0x56],local_58);
          iVal3 = iVal3 + -1;
          arg1[5] = arg1[5] + 1;
        } while (iVal3 != 0);
      }
    }
  }
  iVal3 = Timer_GetMs();
  uVal2 = arg1[3];
  uVal5 = (iVal3 - arg1[2]) - arg1[1];
  *arg1 = uVal5;
  if (uVal5 < uVal2) {
    uVal2 = arg1[7];
    uVal5 = ((arg1[0x2e] / arg1[0x2d]) * uVal5) / 1000;
    if (uVal2 != uVal5) {
      if (uVal2 == 0xffffffff) {
        iVal3 = Movie_ReadFrame(arg1,uVal5,0);
        if ((char)iVal3 == '\0') {
          return iVal3;
        }
      }
      else if (uVal5 - uVal2 == 1) {
        iVal3 = Movie_ReadFrame(arg1,uVal5,0);
        if ((char)iVal3 == '\0') {
          return iVal3;
        }
      }
      else {
        do {
          Movie_ReadFrame(arg1,uVal2 + 1,0x80000000);
          uVal4 = extraOutVar;
          if (extraOutAL == '\0') goto label_00490e80;
          uVal2 = arg1[7];
        } while (uVal2 != uVal5);
      }
      Movie_Draw(arg1);
      uVal4 = extraOutVar00;
      goto label_00490e66;
    }
  }
  else {
    *(uint8_t *)(arg1 + 10) = 0;
  }
  uVal4 = (uint3)(uVal2 >> 8);
  if ((*(char *)((int32_t)arg1 + 0x29) == '\0') && ((char)arg1[10] == '\0')) {
label_00490e80:
    return (uint32_t)uVal4 << 8;
  }
label_00490e66:
  return ((uint32_t)(((uint64_t)(uVal4) << 8) | ((uint64_t)(1) & 0xFFULL)));
}
