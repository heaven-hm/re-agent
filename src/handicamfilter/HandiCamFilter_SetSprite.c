/*
 * Project I.G.I. (2000) - decompiled function 004A29C0
 *
 * Name      : HandiCamFilter_SetSprite
 * Module    : handicamfilter
 * Signature : void HandiCamFilter_SetSprite(const char * text, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "handicamfilter.h"

void HandiCamFilter_SetSprite(const char * text, int intValue, int intValue2)
{
  rt_native_method_enter(0x004A29C0u, "HandiCamFilter_SetSprite", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t coordX = (uint32_t)(intValue);
  uint32_t coordY = (uint32_t)(intValue2);
  globalData_00936020 = name;
  _globalData_00936028 = coordX;
  _globalData_0093602c = coordY;
  return;

}
