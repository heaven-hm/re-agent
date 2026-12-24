/*
 * Project I.G.I. (2000) - decompiled function 00517580
 *
 * Name      : Str_ToUpper
 * Module    : misc
 * Signature : uint32_t Str_ToUpper(char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * Cross-check: Kuna 1.1023 disassembly agrees (signed JL/JG guard skips 0x80..0xFF,
 * SUB AL,0x20 fold, AL-only return). See docs/EVIDENCE.md section 9.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Str_ToUpper(char *text)
{
  rt_native_method_enter(0x00517580u, "Str_ToUpper", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));

  char *current = text;
  int8_t character = (int8_t)*current;

  while (character != '\0') {
    if (character >= 'a' && (character <= 'z')) {
      *current = (char)(character - 0x20);
    }

    character = (int8_t)*++current;
  }

  return (uint32_t)character;
}
