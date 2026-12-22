/*
 * Project I.G.I. (2000) - decompiled function 0046DCB0
 *
 * Name      : AddAmmo_Changed
 * Module    : addammo
 * Signature : void AddAmmo_Changed(AddAmmo * taskPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "addammo.h"

void AddAmmo_Changed(AddAmmo * taskPtr)
{
  rt_native_method_enter(0x0046DCB0u, "AddAmmo_Changed", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(taskPtr)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((taskPtr)))));
  uint32_t uintValue1;

  Mem_PushMode(1);
  uintValue1 = Script_EvalExpr(((const char *)igi_ptr((uintptr_t)((task + 0x24)))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20)))) = uintValue1;
  Mem_PopMode();
  return;

}
