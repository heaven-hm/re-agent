/*
 * Project I.G.I. (2000) - decompiled function 004C0200
 *
 * Name      : Lexer_Init
 * Module    : script
 * Signature : uint32_t Lexer_Init(uint32_t * lex, uint32_t reader, uint32_t buffer, uint32_t bufsize)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Lexer_Init(uint32_t * lex, uint32_t reader, uint32_t buffer, uint32_t bufsize)
{
  rt_native_method_enter(0x004C0200u, "Lexer_Init", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(lex)), (uint64_t)(uint32_t)(reader), (uint64_t)(uint32_t)(buffer), (uint64_t)(uint32_t)(bufsize));
  *lex = reader;
  lex[7] = buffer;
  lex[0xb] = bufsize;
  lex[4] = lex + 2;
  lex[2] = lex + 3;
  lex[3] = 0;
  return 0;
}
