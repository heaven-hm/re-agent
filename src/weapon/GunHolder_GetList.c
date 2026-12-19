/*
 * Project I.G.I. (2000) - decompiled function 0046EAD0
 *
 * Name      : GunHolder_GetList
 * Module    : weapon
 * Signature : void * GunHolder_GetList(void)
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

/* Guest-pointer slot holding the gun-holder list head. */
#define US_GUN_HOLDER_LIST_ADDR 0x005BE330u

void * GunHolder_GetList(void)
{
  rt_native_method_enter(0x0046EAD0u, "GunHolder_GetList", 0u);
  /* The slot holds a 32-bit guest address; igi_ptr resolves it to a host pointer. */
  return (void *)igi_ptr((uintptr_t)globalData_005be330);
}
