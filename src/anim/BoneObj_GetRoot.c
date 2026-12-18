/*
 * Project I.G.I. (2000) - decompiled function 004D4190
 *
 * Name      : BoneObj_GetRoot
 * Module    : anim
 * Signature : void BoneObj_GetRoot(Matrix ** matrixPtr, Quat ** quatPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_GetRoot(Matrix ** matrixPtr, Quat ** quatPtr)
{
  rt_native_method_enter(0x004D4190u, "BoneObj_GetRoot", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(matrixPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(quatPtr)));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(matrixPtr));
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(quatPtr));
  if (matrix != (uint32_t *)0x0) {
    *matrix = globalData_00a538ec;
  }
  if (quat != (uint32_t *)0x0) {
    *quat = globalData_00a538e8;
  }
  return;

}
