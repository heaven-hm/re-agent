/*
 * Project I.G.I. (2000) - decompiled function 0051A230
 *
 * Name      : SplinePath_GetParamTable
 * Module    : anim
 * Signature : void SplinePath_GetParamTable(SplinePath * splinePath, ParamTable ** paramTablePtr)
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

void SplinePath_GetParamTable(SplinePath * splinePath, ParamTable ** paramTablePtr)
{
  rt_native_method_enter(0x0051A230u, "SplinePath_GetParamTable", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePath))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((paramTablePtr))))));
  uint32_t param = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePath)))));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(paramTablePtr));
  *out = globalData_00a83750;
  return;

}
