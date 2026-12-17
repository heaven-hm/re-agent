/*
 * Project I.G.I. (2000) - decompiled function 004D2CF0
 *
 * Name      : BoneObj_Shutdown
 * Module    : anim
 * Signature : void BoneObj_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_Shutdown(void)
{
  BoneObj_FreeAll();
  Pool_Free(((Pool *)igi_ptr((uintptr_t)((&globalData_00a54640)))));
  Pool_Free(((Pool *)igi_ptr((uintptr_t)((&globalData_00a54620)))));
  Pool_Free(((Pool *)igi_ptr((uintptr_t)((&globalData_00a54608)))));
  Pool_Free(((Pool *)igi_ptr((uintptr_t)((&globalData_00a54660)))));
  Pool_Free(((Pool *)igi_ptr((uintptr_t)((&globalData_00a545f0)))));
  return;

}
