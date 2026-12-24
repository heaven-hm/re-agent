/*
 * Project I.G.I. (2000) - decompiled function 004BF3A0
 *
 * Name      : Parse_Keyword
 * Module    : script
 * Signature : int Parse_Keyword(Lexer * lexer)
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

int Parse_Keyword(Lexer * lexer)
{
  rt_native_method_enter(0x004BF3A0u, "Parse_Keyword", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(lexer)));
  uint32_t lexer_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lexer)))));
  uint32_t text_address = *((uint32_t *)igi_ptr((uintptr_t)(lexer_address + 0x1cu)));
  const char * text = (const char *)igi_ptr((uintptr_t)(text_address));
  if (strcmp(text, (const char *)igi_ptr((uintptr_t)(0x00547DF0u))) == 0) {
    return 1;
  }
  if (strcmp(text, (const char *)igi_ptr((uintptr_t)(0x00547DECu))) == 0) {
    return 2;
  }
  if (strcmp(text, (const char *)igi_ptr((uintptr_t)(0x00547DE8u))) == 0) {
    return 3;
  }
  if (strcmp(text, (const char *)igi_ptr((uintptr_t)(0x00547DE0u))) == 0) {
    return 4;
  }
  if (strcmp(text, (const char *)igi_ptr((uintptr_t)(0x00547DDCu))) == 0) {
    return 5;
  }
  if (strcmp(text, (const char *)igi_ptr((uintptr_t)(0x00547DD4u))) == 0) {
    return 6;
  }
  if (strcmp(text, (const char *)igi_ptr((uintptr_t)(0x00547DD0u))) == 0) {
    return 7;
  }
  return 0;
}
