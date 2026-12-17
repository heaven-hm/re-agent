/*
 * Project I.G.I. (2000) - decompiled function 004F2060
 *
 * Name      : WeaponSlots_Get
 * Module    : weapon
 * Signature : Task * WeaponSlots_Get(Task ** arg1, int i)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

Task * WeaponSlots_Get(Task ** arg1, int i)
{
  rt_native_method_enter(0x004F2060u, "WeaponSlots_Get", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg1)), (uint64_t)(uint32_t)(i));
  int32_t slots = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  int32_t index = (int32_t)(i);
  return ((Task *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(*((uint32_t *)igi_ptr((uintptr_t)((slots + index * 4)))))))));

}
