/*
 * Project I.G.I. (2000) - decompiled function 004D2CF0
 *
 * Name      : BoneObj_Shutdown
 * Module    : anim
 * Signature : void BoneObj_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"
#include "../us_guest_types.h"

void BoneObj_Shutdown(void)
{
  rt_native_method_enter(0x004D2CF0u, "BoneObj_Shutdown", 0u);
  BoneObj_FreeAll();
  Pool_Free((Pool *)igi_ptr(US_BONEOBJ_FADE_POOL_ADDR));
  Pool_Free((Pool *)igi_ptr(US_BONEOBJ_INST_POOL_ADDR));
  Pool_Free((Pool *)igi_ptr(US_BONEOBJ_ORIENT_POOL_ADDR));
  Pool_Free((Pool *)igi_ptr(US_BONEOBJ_NODE_POOL_ADDR));
  Pool_Free((Pool *)igi_ptr(US_BONEOBJ_SOURCE_POOL_ADDR));
  return;
}
