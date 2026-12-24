/*
 * Project I.G.I. (2000) - decompiled function 004C0170
 *
 * Name      : Lexer_IsNumber
 * Module    : script
 * Signature : int Lexer_IsNumber(Token * token)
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

int Lexer_IsNumber(Token * token)
{
  rt_native_method_enter(0x004C0170u, "Lexer_IsNumber", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((token))))));
  int32_t token_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((token)))));
  char first_byte;
  char second_byte;
  char * token_text;

  /* The token struct holds its text as a 32-bit guest address at +0x14. */
  token_text = (char *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((token_address + 0x14))))));

  /* narrowed from a host-width read of the guest slot: the slot holds a 32-bit guest address, not a host pointer */
  first_byte = *token_text;
  if (('/' < first_byte) && (first_byte < ':')) {
    return (int)(1);
  }
  if ((first_byte == '$') &&
     ((((second_byte = token_text[1], '/' < second_byte && (second_byte < ':')) || (('`' < second_byte && (second_byte < 'g')))) ||
      (('@' < second_byte && (second_byte < 'G')))))) {
    return (int)(1);
  }
  if (((first_byte == '0') && (token_text[1] == 'x')) || (token_text[1] == 'X')) {
    return (int)(1);
  }
  return (int)(0);

}
