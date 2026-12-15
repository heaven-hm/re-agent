/*
 * Project I.G.I. (2000) - decompiled function 0052CE90
 *
 * Name      : SkyDome_Color
 * Module    : fx
 * Signature : uint32_t SkyDome_Color(float *parameter1,float *parameter2,float *parameter3,float *parameter4,float parameter5, float parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t SkyDome_Color(float *parameter1,float *parameter2,float *parameter3,float *parameter4,float parameter5, float parameter6)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t localValue_24;

  floatValue1 = (*parameter2 - *parameter1) * parameter5 + *parameter1;
  floatValue2 = (parameter2[1] - parameter1[1]) * parameter5 + parameter1[1];
  floatValue3 = (parameter2[2] - parameter1[2]) * parameter5 + parameter1[2];
  localValue_24 = (uint32_t)(int64_t)
                   ROUND(((((*parameter4 - *parameter3) * parameter5 + *parameter3) - floatValue1) * parameter6 + floatValue1)
                         * 255.0);
  unsignedValue4 = localValue_24;
  if (0xfe < (int32_t)localValue_24) {
    unsignedValue4 = 0xff;
  }
  localValue_24 = (uint32_t)(int64_t)
                   ROUND(((((parameter4[1] - parameter3[1]) * parameter5 + parameter3[1]) - floatValue2) * parameter6 +
                         floatValue2) * 255.0);
  unsignedValue5 = localValue_24;
  if (0xfe < (int32_t)localValue_24) {
    unsignedValue5 = 0xff;
  }
  localValue_24 = (uint32_t)(int64_t)
                   ROUND(((((parameter4[2] - parameter3[2]) * parameter5 + parameter3[2]) - floatValue3) * parameter6 +
                         floatValue3) * 255.0);
  if (0xfe < (int32_t)localValue_24) {
    localValue_24 = 0xff;
  }
  return (unsignedValue4 << 8 | unsignedValue5) << 8 | localValue_24;
}
