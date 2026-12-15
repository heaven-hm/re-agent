/*
 * Project I.G.I. (2000) - decompiled function 0046E7A0
 *
 * Name      : GunHolder_Destroy
 * Module    : weapon
 * Signature : uint32_t GunHolder_Destroy(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunHolder_Destroy(int32_t arg1)
{
  VarString_Free(arg1 + 0x25f4);
  VarString_Free(arg1 + 0x2644);
  if (*(int32_t *)(arg1 + 0xe8) != 0) {
    QTask_FindType(*(int32_t *)(arg1 + 0xe8));
  }
  DynCube_Remove(*(uint32_t *)(arg1 + 0x68),arg1);
  AIDetection_RemoveRefs(arg1 + 0x168);
  return;
}
