/*
 * Project I.G.I. (2000) - decompiled function 005026E0
 *
 * Name      : SplineObj_Create
 * Module    : anim
 * Signature : void SplineObj_Create(SplineObj * splineObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObj_Create(SplineObj * splineObj)
{
  rt_native_method_enter(0x005026E0u, "SplineObj_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splineObj))))));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splineObj)))));
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x44)))) = 0x40490fdb;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x48)))) = 0x40490fdb;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x20)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((object + 0x4e)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((object + 0x4d)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((object + 0x4c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x24)))) = 0x14;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x38)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x3c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x50)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x54)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x58)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x5c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x60)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 100)))) = 0;
  return;

}
