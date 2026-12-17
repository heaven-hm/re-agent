/*
 * Project I.G.I. (2000) - decompiled function 0052D2B0
 *
 * Name      : SkyDome_SetColors
 * Module    : fx
 * Signature : void SkyDome_SetColors(SkyDome * d, const float * arg2, const float * c2, const float * c3, const float * c4, const float * c5)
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

void SkyDome_SetColors(SkyDome * d, const float * arg2, const float * c2, const float * c3, const float * c4, const float * c5)
{
  rt_native_method_enter(0x0052D2B0u, "SkyDome_SetColors", 6u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(d)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(c2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(c3)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(c4)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(c5)));
  uint32_t * data = (uint32_t *)igi_ptr((uintptr_t)(d));
  uint32_t * top = (uint32_t *)igi_ptr((uintptr_t)(arg2));
  uint32_t * vecC2 = (uint32_t *)igi_ptr((uintptr_t)(c2));
  uint32_t * vecC3 = (uint32_t *)igi_ptr((uintptr_t)(c3));
  uint32_t * vecC4 = (uint32_t *)igi_ptr((uintptr_t)(c4));
  uint32_t * vecC5 = (uint32_t *)igi_ptr((uintptr_t)(c5));
  *data = *top;
  data[1] = top[1];
  data[2] = top[2];
  data[3] = *top;
  data[4] = top[1];
  data[5] = top[2];
  data[6] = *vecC2;
  data[7] = vecC2[1];
  data[8] = vecC2[2];
  data[9] = *vecC3;
  data[10] = vecC3[1];
  data[0xb] = vecC3[2];
  data[0xc] = *vecC4;
  data[0xd] = vecC4[1];
  data[0xe] = vecC4[2];
  data[0xf] = *vecC5;
  data[0x10] = vecC5[1];
  data[0x11] = vecC5[2];
  SkyDome_Fill(((SkyDome *)igi_ptr((uintptr_t)((data)))));
  return;

}
