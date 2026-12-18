/*
 * Project I.G.I. (2000) - decompiled function 004C0750
 *
 * Name      : QvmLex_Free
 * Module    : qtask
 * Signature : void QvmLex_Free(QvmLexer * qvmLexer)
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

void QvmLex_Free(QvmLexer * qvmLexer)
{
  int32_t lex = (int32_t)igi_guest_addr((const void *)(qvmLexer));
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;

  uintPtr1 = *((uint32_t **)igi_ptr((uintptr_t)((lex + 8))));
  for (uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(**(uint32_t **)(lex + 8)))); uintPtr2 != (uint32_t *)0x0;
      uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr2)))) {
    List_Remove((Node *)(uintptr_t)(uintPtr1));
    Mem_Free((void *)(uintptr_t)(uintPtr1));
    uintPtr1 = uintPtr2;
  }
  return;

}
