/*
 * Project I.G.I. (2000) - decompiled function 0046E7A0
 *
 * Name      : GunHolder_Destroy
 * Module    : weapon
 * Signature : uint32_t GunHolder_Destroy(int32_t task)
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

uint32_t GunHolder_Destroy(int32_t task)
{
  VarString_Free(task + 0x25f4);
  VarString_Free(task + 0x2644);
  if (*((int32_t *)igi_ptr((uintptr_t)((task + 0xe8)))) != 0) {
    Task_Delete(*((int32_t *)igi_ptr((uintptr_t)((task + 0xe8)))));
  }
  DynCube_Remove(*((uint32_t *)igi_ptr((uintptr_t)((task + 0x68)))),task);
  AIDetection_RemoveRefs(task + 0x168);
  return 0;
}
