/*
 * Project I.G.I. (2000) - decompiled function 00401F40
 *
 * Name      : Task_ClearPair
 * Module    : qtask
 * Signature : uint32_t Task_ClearPair(uint32_t * valueA, uint32_t * valueB)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Task_ClearPair(uint32_t * valueA, uint32_t * valueB)
{
  rt_native_method_enter(0x00401F40u, "Task_ClearPair", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((valueA))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((valueB))))));
  *valueA = 0;
  /* Retail: mov eax,[esp+4]; mov ecx,[esp+8]; mov [eax],0; mov [ecx],0; ret. */
  *valueA = 0;
  *valueB = 0;
  return (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((valueA)))));
}
