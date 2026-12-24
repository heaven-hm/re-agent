/*
 * Project I.G.I. (2000) - decompiled function 00519220
 *
 * Name      : Water_GetInfo
 * Module    : fx
 * Signature : void Water_GetInfo(Water * water, WaterInfo * waterInfo)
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

void Water_GetInfo(Water * water, WaterInfo * waterInfo)
{
  rt_native_method_enter(0x00519220u, "Water_GetInfo", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(water)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(waterInfo)));
  int32_t weight = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((water)))));
  uint32_t * info = (uint32_t *)igi_ptr((uintptr_t)(waterInfo));
  uint32_t uintValue1;
  uint32_t floatValue2;
  int32_t intValue3;
  for (intValue3 = 0; intValue3 != 6; intValue3 = intValue3 + 1) {
    info[intValue3] = *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x20 + intValue3 * 4))));
  }
  info[6] = 0;
  info[7] = 0;
  info[8] = 0;
  info[9] = 0x3f800000;
  info[10] = 0;
  info[0xb] = 0;
  info[0xc] = 0;
  info[0xd] = 0x3f800000;
  info[0xe] = 0;
  info[0xf] = 0;
  info[0x10] = 0;
  info[0x11] = 0x3f800000;
  info[0x12] = 0;
  uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c24))));
  info[0x14] = 0;
  floatValue2 = igi_float_bits(0x40000000 >> ((uint8_t)uintValue1 & 0x1f));
  info[0x13] = igi_float_bits(igi_bits_float(floatValue2) + igi_bits_float(floatValue2));
  return;

}
