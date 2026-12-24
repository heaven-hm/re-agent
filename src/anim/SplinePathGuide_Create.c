/*
 * Project I.G.I. (2000) - decompiled function 0051AE50
 *
 * Name      : SplinePathGuide_Create
 * Module    : anim
 * Signature : void SplinePathGuide_Create(SplinePathGuide * splinePathGuide)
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

void SplinePathGuide_Create(SplinePathGuide * splinePathGuide)
{
  rt_native_method_enter(0x0051AE50u, "SplinePathGuide_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePathGuide))))));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePathGuide)))));
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x20)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x24)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x3c)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x38)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x34)))) = 0;
  QTaskList_Add(((QTaskList *)igi_ptr((uintptr_t)((globalData_00a83760)))), ((void *)igi_ptr((uintptr_t)((group)))));
  return;

}
