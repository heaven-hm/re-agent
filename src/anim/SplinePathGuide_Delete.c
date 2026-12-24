/*
 * Project I.G.I. (2000) - decompiled function 0051AE90
 *
 * Name      : SplinePathGuide_Delete
 * Module    : anim
 * Signature : void SplinePathGuide_Delete(SplinePathGuide * splinePathGuide)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePathGuide_Delete(SplinePathGuide * splinePathGuide)
{
  rt_native_method_enter(0x0051AE90u, "SplinePathGuide_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePathGuide))))));
  uint32_t group = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePathGuide)))));
  QTaskList_Remove(((QTaskList *)igi_ptr((uintptr_t)((globalData_00a83760)))), ((void *)igi_ptr((uintptr_t)((group)))));
  return;

}
