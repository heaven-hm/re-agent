/*
 * Project I.G.I. (2000) - decompiled function 0052CE90
 *
 * Name      : SkyDome_Color
 * Module    : fx
 * Signature : uint32_t SkyDome_Color(const float * c0, const float * c1, const float * c2, const float * c3, float u, float v)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t SkyDome_Color(const float * c0, const float * c1, const float * c2, const float * c3, float u, float v)
{
  float * vecC0 = (float *)igi_ptr((uintptr_t)(c0));
  float * vecC1 = (float *)igi_ptr((uintptr_t)(c1));
  float * vecC2 = (float *)igi_ptr((uintptr_t)(c2));
  float * vecC3 = (float *)igi_ptr((uintptr_t)(c3));
  double unsignedValue = (double)(u);
  double value = (double)(v);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  uint32_t localVar_24;

  floatValue1 = (*vecC1 - *vecC0) * unsignedValue + *vecC0;
  floatValue2 = (vecC1[1] - vecC0[1]) * unsignedValue + vecC0[1];
  floatValue3 = (vecC1[2] - vecC0[2]) * unsignedValue + vecC0[2];
  localVar_24 = (uint32_t)(int64_t)
                   ROUND(((((*vecC3 - *vecC2) * unsignedValue + *vecC2) - floatValue1) * value + floatValue1)
                         * 255.0);
  uintValue4 = localVar_24;
  if (0xfe < (int32_t)localVar_24) {
    uintValue4 = 0xff;
  }
  localVar_24 = (uint32_t)(int64_t)
                   ROUND(((((vecC3[1] - vecC2[1]) * unsignedValue + vecC2[1]) - floatValue2) * value +
                         floatValue2) * 255.0);
  uintValue5 = localVar_24;
  if (0xfe < (int32_t)localVar_24) {
    uintValue5 = 0xff;
  }
  localVar_24 = (uint32_t)(int64_t)
                   ROUND(((((vecC3[2] - vecC2[2]) * unsignedValue + vecC2[2]) - floatValue3) * value +
                         floatValue3) * 255.0);
  if (0xfe < (int32_t)localVar_24) {
    localVar_24 = 0xff;
  }
  return (uint32_t)((uintValue4 << 8 | uintValue5) << 8 | localVar_24);

}
