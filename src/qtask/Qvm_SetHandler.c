/*
 * Project I.G.I. (2000) - decompiled function 004BD3D0
 *
 * Name      : Qvm_SetHandler
 * Module    : qtask
 * Signature : void Qvm_SetHandler(int op, int arg2, void * fn)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_SetHandler(int op, int arg2, void * fn)
{
  rt_native_method_enter(0x004BD3D0u, "Qvm_SetHandler", 3u, (uint64_t)(uint32_t)(op), (uint64_t)(uint32_t)(arg2), (uint64_t)(uint32_t)igi_guest_addr((const void *)(fn)));
  int32_t opcode = (int32_t)(op);
  int32_t slot = (int32_t)(arg2);
  uint32_t callback = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((fn)))));
  *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00a96108 + (slot + opcode * 6) * 4)))) = callback;
  return;

}
