/*
 * Project I.G.I. (2000) - decompiled function 00471400
 *
 * Name      : BinocularHolder_Delete
 * Module    : camera
 * Signature : void BinocularHolder_Delete(BinocularHolder * binocularHolder)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularHolder_Delete(BinocularHolder * binocularHolder)
{
  int32_t handle = (int32_t)igi_guest_addr((const void *)(binocularHolder));
  int32_t intValue1;

  VarString_Free((VarString *)(uintptr_t)(handle + 0x24));
  if ((*(int32_t **)(handle + 0x20) != (int32_t *)0x0) && (intValue1 = **(int32_t **)(handle + 0x20), intValue1 != 0))
  {
    Task_Delete((Task *)(uintptr_t)(intValue1));
    TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(handle + 0x20)));
    *(uint32_t *)(handle + 0x20) = 0;
  }
  return;

}
