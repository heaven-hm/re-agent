/*
 * Project I.G.I. (2000) - decompiled function 004BB240
 *
 * Name      : Asm_NextToken
 * Module    : asm
 * Signature : int Asm_NextToken(void * dataPtr, void * dataPtr2)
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

int Asm_NextToken(void * dataPtr, void * dataPtr2)
{
  rt_native_method_enter(0x004BB240u, "Asm_NextToken", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr2))))));
  int32_t lex = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t token = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr2)))));
  int32_t intValue1;

  do {
    intValue1 = QvmLex_Scan(((QvmToken *)igi_ptr((uintptr_t)((lex)))), ((QvmLexer *)igi_ptr((uintptr_t)((token)))));
    if (intValue1 == 0) {
      return (int)(0);
    }
  } while (*((int32_t *)igi_ptr((uintptr_t)((lex + 0x2c4)))) == 1);
  return (int)(1);

}
