/*
 * Project I.G.I. (2000) - decompiled function 005317B0
 *
 * Name      : BoneMagicObj_Delete
 * Module    : anim
 * Signature : void BoneMagicObj_Delete(BoneMagicObj * boneMagicObj)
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

void BoneMagicObj_Delete(BoneMagicObj * boneMagicObj)
{
  rt_native_method_enter(0x005317B0u, "BoneMagicObj_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(boneMagicObj)));
  uint32_t object = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((boneMagicObj)))));
  BoneDynCubeObj_Deinit(((BoneDynCubeObj *)igi_ptr((uintptr_t)((object)))));
  DynCube_Remove(globalData_00a44344,object);
  return;

}
