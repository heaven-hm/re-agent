/*
 * Project I.G.I. (2000) - decompiled function 004A28B0
 *
 * Name      : BandFilter_SetFont
 * Module    : fx
 * Signature : void BandFilter_SetFont(const char * text, uint32_t value_a, uint32_t value_b, uint32_t count_value, uint32_t distance_value)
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

void BandFilter_SetFont(const char * text, uint32_t value_a, uint32_t value_b, uint32_t count_value, uint32_t distance_value)
{
  rt_native_method_enter(0x004A28B0u, "BandFilter_SetFont", 5u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)), (uint64_t)(uint32_t)(value_a), (uint64_t)(uint32_t)(value_b), (uint64_t)(uint32_t)(count_value), (uint64_t)(uint32_t)(distance_value));
  uint32_t font = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t valueA = value_a;
  uint32_t valueB = value_b;
  uint32_t count = count_value;
  uint32_t distance = distance_value;
  globalData_00935c04 = font;
  _globalData_0093603c = valueA;
  _globalData_00936040 = valueB;
  _globalData_00936044 = count;
  _globalData_00936048 = distance;
  return;

}
