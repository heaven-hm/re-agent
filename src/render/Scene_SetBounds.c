/*
 * Project I.G.I. (2000) - decompiled function 00497520
 *
 * Name      : Scene_SetBounds
 * Module    : render
 * Signature : void Scene_SetBounds(Scene * s, const float * arg2, const float * arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Scene_SetBounds(Scene * s, const float * arg2, const float * arg3)
{
  rt_native_method_enter(0x00497520u, "Scene_SetBounds", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(s)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg3)));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((s)))));
  uint32_t * min = (uint32_t *)igi_ptr((uintptr_t)(arg2));
  uint32_t * max = (uint32_t *)igi_ptr((uintptr_t)(arg3));
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x30)))) = *min;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x34)))) = min[1];
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x38)))) = *max;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x3c)))) = max[1];
  globalData_00684110 = globalData_00684110 + 1;
  return;

}
