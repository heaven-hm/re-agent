/*
 * Project I.G.I. (2000) - decompiled function 004BAFA0
 *
 * Name      : Asm_FindLabel
 * Module    : asm
 * Signature : AsmLabel * Asm_FindLabel(QvmAsm * qvmAsm, const char * text)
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

extern uint32_t scratch_alloc(uint32_t size, uint32_t align);

AsmLabel * Asm_FindLabel(QvmAsm * qvmAsm, const char * text)
{
  rt_native_method_enter(0x004BAFA0u, "Asm_FindLabel", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(qvmAsm)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  int32_t valueA = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvmAsm)))));
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t labelSlot;

  /* The out-parameter is written by retail code, so it lives in guest memory. */
  labelSlot = scratch_alloc(4, 4);
  *((uint32_t *)igi_ptr((uintptr_t)(labelSlot))) = 0;
  SymbolTable_Lookup(((SymbolTable *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x1c)))))))), ((void **)igi_ptr((uintptr_t)((labelSlot)))), ((const char *)igi_ptr((uintptr_t)((name)))));
  return ((AsmLabel *)igi_ptr((uintptr_t)(igi_guest_ptr(*(uint32_t *)igi_ptr((uintptr_t)(labelSlot))))));
}
