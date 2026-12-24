/*
 * Project I.G.I. (2000) - decompiled function 004BADC0
 *
 * Name      : Asm_AddArgCountFixup
 * Module    : asm
 * Signature : AsmRef * Asm_AddArgCountFixup(QvmAsm * qvmAsm, int pos)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

AsmRef * Asm_AddArgCountFixup(QvmAsm * qvmAsm, int pos)
{
  rt_native_method_enter(0x004BADC0u, "Asm_AddArgCountFixup", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvmAsm))))), (uint64_t)(uint32_t)(pos));
  int32_t valueA = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvmAsm)))));
  uint32_t position = (uint32_t)(pos);
  uint32_t * alloc;

  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(0x10,4))));
  alloc[2] = position;
  alloc[1] = 0;
  *alloc = 0;
  List_AddTail(((List *)igi_ptr((uintptr_t)((valueA + 0x44)))), ((Node *)igi_ptr((uintptr_t)((alloc)))));
  return ((AsmRef *)igi_ptr((uintptr_t)((alloc))));

}
