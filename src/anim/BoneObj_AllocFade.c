/*
 * Project I.G.I. (2000) - decompiled function 004D5F90
 *
 * Name      : BoneObj_AllocFade
 * Module    : anim
 * Signature : Fade * BoneObj_AllocFade(void)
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

Fade * BoneObj_AllocFade(void)
{
  *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54654 + *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54644 + globalData_00a54648 * 4)))) * globalData_00a54650 + globalData_00a54640)))) =
       globalData_00a54648;
  globalData_00a54648 = globalData_00a54648 + 1;
  return ((Fade *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));

}
