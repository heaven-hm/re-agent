/*
 * Project I.G.I. (2000) - decompiled function 004C01D0
 *
 * Name      : Lexer_IsInteger
 * Module    : script
 * Signature : int Lexer_IsInteger(Token * token)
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

int Lexer_IsInteger(Token * token)
{
  rt_native_method_enter(0x004C01D0u, "Lexer_IsInteger", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((token))))));
  int32_t token_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((token)))));
  uint32_t text_address = *((uint32_t *)igi_ptr((uintptr_t)((token_address + 0x14))));
  int8_t character = *((int8_t *)igi_ptr((uintptr_t)(text_address)));
  while (character != 0) {
    if (character == '.' || character == 'e' || character == 'E') {
      return 0;
    }
    text_address += 1;
    character = *((int8_t *)igi_ptr((uintptr_t)(text_address)));
  }
  return 1;
}
