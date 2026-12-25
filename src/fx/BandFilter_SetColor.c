/*
 * Project I.G.I. (2000) - decompiled function 004A2800
 *
 * Name      : BandFilter_SetColor
 * Module    : fx
 * Signature : void BandFilter_SetColor(BandFilter * bandFilter, float floatValue, float floatValue2, float floatValue3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BandFilter_SetColor(BandFilter * bandFilter, float floatValue, float floatValue2, float floatValue3)
{
  rt_native_method_enter(0x004A2800u, "BandFilter_SetColor", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(bandFilter)), (uint64_t)(uint32_t)(floatValue), (uint64_t)(uint32_t)(floatValue2), (uint64_t)(uint32_t)(floatValue3));
  uint8_t * self = (uint8_t *)igi_ptr((uintptr_t)bandFilter);
  __typeof__(1.0) red = (__typeof__(1.0))(floatValue);
  __typeof__(1.0) green = (__typeof__(1.0))(floatValue2);
  __typeof__(1.0) blue = (__typeof__(1.0))(floatValue3);

  if (0.0 <= red) {
    if (1.0 < red) {
      red = 1.0;
    }
  }
  else {
    red = 0.0;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(self + 0x64))) = igi_float_bits(red);
  if (0.0 <= green) {
    if (1.0 < green) {
      green = 1.0;
    }
  }
  else {
    green = 0.0;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(self + 0x68))) = igi_float_bits(green);
  if (0.0 <= blue) {
    if (1.0 < blue) {
      blue = 1.0;
    }
  }
  else {
    blue = 0.0;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(self + 0x6C))) = igi_float_bits(blue);
  return;
}
