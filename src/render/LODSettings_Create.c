/*
 * Project I.G.I. (2000) - decompiled function 004EDA70
 *
 * Name      : LODSettings_Create
 * Module    : render
 * Signature : void LODSettings_Create(LODSettings * s)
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

void LODSettings_Create(LODSettings * s)
{
  rt_native_method_enter(0x004EDA70u, "LODSettings_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(s)));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((s)))));
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x38)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x3c)))) = 0x40800000;
  return;

}
