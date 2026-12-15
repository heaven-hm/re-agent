/*
 * Project I.G.I. (2000) - decompiled function 004BB240
 *
 * Name      : Asm_NextToken
 * Module    : asm
 * Signature : uint32_t Asm_NextToken(int32_t lex, uint32_t token)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

uint32_t Asm_NextToken(int32_t lex, uint32_t token)
{
  int32_t intValue1;

  do {
    intValue1 = QvmLex_Scan(lex,token);
    if (intValue1 == 0) {
      return 0;
    }
  } while (*((int32_t *)igi_ptr((uintptr_t)((lex + 0x2c4)))) == 1);
  return 1;
}
