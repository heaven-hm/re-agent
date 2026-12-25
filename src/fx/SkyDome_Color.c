/*
 * Project I.G.I. (2000) - decompiled function 0052CE90
 *
 * Name      : SkyDome_Color
 * Module    : fx
 * Signature : uint32_t SkyDome_Color(const float * floatPtr, const float * floatPtr2, const float * floatPtr3, const float * floatPtr4, float floatValue, float floatValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t SkyDome_Color(const float * floatPtr, const float * floatPtr2, const float * floatPtr3, const float * floatPtr4, float floatValue, float floatValue4)
{
  uint32_t * vecC0 = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  uint32_t * vecC1 = (uint32_t *)igi_ptr((uintptr_t)(floatPtr2));
  uint32_t * vecC2 = (uint32_t *)igi_ptr((uintptr_t)(floatPtr3));
  uint32_t * vecC3 = (uint32_t *)igi_ptr((uintptr_t)(floatPtr4));
  __typeof__(1.0) unsignedValue = (__typeof__(1.0))(floatValue);
  __typeof__(1.0) value = (__typeof__(1.0))(floatValue4);
  __typeof__(1.0) r0 = (__typeof__(1.0))igi_bits_float(vecC0[0]);
  __typeof__(1.0) r1 = (__typeof__(1.0))igi_bits_float(vecC1[0]);
  __typeof__(1.0) r2 = (__typeof__(1.0))igi_bits_float(vecC2[0]);
  __typeof__(1.0) r3 = (__typeof__(1.0))igi_bits_float(vecC3[0]);
  __typeof__(1.0) g0 = (__typeof__(1.0))igi_bits_float(vecC0[1]);
  __typeof__(1.0) g1 = (__typeof__(1.0))igi_bits_float(vecC1[1]);
  __typeof__(1.0) g2 = (__typeof__(1.0))igi_bits_float(vecC2[1]);
  __typeof__(1.0) g3 = (__typeof__(1.0))igi_bits_float(vecC3[1]);
  __typeof__(1.0) b0 = (__typeof__(1.0))igi_bits_float(vecC0[2]);
  __typeof__(1.0) b1 = (__typeof__(1.0))igi_bits_float(vecC1[2]);
  __typeof__(1.0) b2 = (__typeof__(1.0))igi_bits_float(vecC2[2]);
  __typeof__(1.0) b3 = (__typeof__(1.0))igi_bits_float(vecC3[2]);
  __typeof__(1.0) mixR = (__typeof__(1.0f))((r1 - r0) * unsignedValue + r0);
  __typeof__(1.0) mixG = (__typeof__(1.0f))((g1 - g0) * unsignedValue + g0);
  __typeof__(1.0) mixB = (__typeof__(1.0f))((b1 - b0) * unsignedValue + b0);
  uint32_t red = (uint32_t)(int64_t)ROUND(((((r3 - r2) * unsignedValue + r2) - mixR) * value + mixR) * 255.0);
  uint32_t green = (uint32_t)(int64_t)ROUND(((((g3 - g2) * unsignedValue + g2) - mixG) * value + mixG) * 255.0);
  uint32_t blue = (uint32_t)(int64_t)ROUND(((((b3 - b2) * unsignedValue + b2) - mixB) * value + mixB) * 255.0);
  if (0xfe < (int32_t)red) red = 0xff;
  if (0xfe < (int32_t)green) green = 0xff;
  if (0xfe < (int32_t)blue) blue = 0xff;
  return (uint32_t)((red << 8 | green) << 8 | blue);
}
