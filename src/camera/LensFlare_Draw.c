/*
 * Project I.G.I. (2000) - decompiled function 005182B0
 *
 * Name      : LensFlare_Draw
 * Module    : camera
 * Signature : void LensFlare_Draw(uint32_t *parameter1,float *parameter2,float *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void LensFlare_Draw(uint32_t *parameter1,float *parameter2,float *parameter3)
{
  float floatValue1;
  float floatValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  floatValue1 = _globalData_00bcabc0 - ((*parameter2 - globalData_00bcabb8) + (*parameter2 - globalData_00bcabb8));
  floatValue2 = _globalData_00bcabc4 - ((parameter2[1] - globalData_00bcabbc) + (parameter2[1] - globalData_00bcabbc));
  if ((((*parameter2 - 16.0 < globalData_00bcabb8 + _globalData_00bcabc0) && (globalData_00bcabb8 < *parameter2 + 16.0)) &&
      (parameter2[1] - 16.0 < globalData_00bcabbc + _globalData_00bcabc4)) && (globalData_00bcabbc < parameter2[1] + 16.0)) {
    unsignedPointer4 = (uint32_t *)*parameter1;
    while (unsignedPointer3 = unsignedPointer4, unsignedPointer3 != (uint32_t *)0x0) {
      parameter1 = unsignedPointer3;
      unsignedPointer4 = (uint32_t *)*unsignedPointer3;
    }
    do {
      localValue_14 = floatValue1 * (float)parameter1[2] + *parameter2;
      localValue_10 = floatValue2 * (float)parameter1[2] + parameter2[1];
      localValue_c = (float)parameter1[4] * *parameter3;
      localValue_8 = (float)parameter1[5] * parameter3[1];
      localValue_4 = (float)parameter1[6] * parameter3[2];
      (*(CodePointer *)parameter1[8])(&localValue_c,&localValue_14,parameter1);
      parameter1 = (uint32_t *)parameter1[1];
    } while (parameter1 != (uint32_t *)0x0);
  }
  return;
}
