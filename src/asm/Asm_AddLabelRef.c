/*
 * Project I.G.I. (2000) - decompiled function 004BAFD0
 *
 * Name      : Asm_AddLabelRef
 * Module    : asm
 * Signature : AsmRef * Asm_AddLabelRef(QvmAsm * qvmAsm, const char * text)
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

AsmRef * Asm_AddLabelRef(QvmAsm * qvmAsm, const char * text)
{
  rt_native_method_enter(0x004BAFD0u, "Asm_AddLabelRef", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvmAsm))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  uint32_t valueA = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvmAsm)))));
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  int32_t label;
  uint32_t * alloc;

  label = Asm_FindLabel(((QvmAsm *)igi_ptr((uintptr_t)((valueA)))), ((const char *)igi_ptr((uintptr_t)((name)))));
  if (label == 0) {
    label = Asm_DefineLabel(((QvmAsm *)igi_ptr((uintptr_t)((valueA)))), ((const char *)igi_ptr((uintptr_t)((name)))));
  }
  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(0x10,4))));
  alloc[1] = 0;
  *alloc = 0;
  List_AddTail(((List *)igi_ptr((uintptr_t)((label + 8)))), ((Node *)igi_ptr((uintptr_t)((alloc)))));
  return ((AsmRef *)igi_ptr((uintptr_t)((alloc))));

}
