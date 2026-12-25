/*
 * Project I.G.I. (2000) - decompiled function 004C0200
 *
 * Name      : Lexer_Init
 * Module    : script
 * Signature : uint32_t Lexer_Init(uint32_t * lex, uint32_t reader, uint32_t buffer, uint32_t bufsize)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

/* Lexer header words written by retail (observed): [0] reader, [2] and [4]
 * are internal cursors (header+0xC and header+0x8), [3] is cleared, [7] the
 * input buffer, [0xB] its size. */
enum {
  LEX_READER = 0,
  LEX_CURSOR_2 = 2,
  LEX_CURSOR_3 = 3,
  LEX_CURSOR_4 = 4,
  LEX_BUFFER = 7,
  LEX_BUFFER_SIZE = 0xB,
};

uint32_t Lexer_Init(uint32_t * lex, uint32_t reader, uint32_t buffer, uint32_t bufsize)
{
  rt_native_method_enter(0x004C0200u, "Lexer_Init", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(lex)), (uint64_t)(uint32_t)(reader), (uint64_t)(uint32_t)(buffer), (uint64_t)(uint32_t)(bufsize));
  uint32_t base = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lex)))));

  lex[LEX_READER] = reader;
  lex[LEX_BUFFER] = buffer;
  lex[LEX_BUFFER_SIZE] = bufsize;
  lex[LEX_CURSOR_4] = base + 2 * sizeof(uint32_t);
  lex[LEX_CURSOR_2] = base + 3 * sizeof(uint32_t);
  lex[LEX_CURSOR_3] = 0;
  return (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lex)))));
}
