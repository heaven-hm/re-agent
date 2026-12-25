/*
 * Project I.G.I. (2000) - decompiled function 004BB110
 *
 * Name      : Asm_Unescape
 * Module    : asm
 * Signature : void Asm_Unescape(char * dst, const char * src)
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

void Asm_Unescape(char * dst, const char * src)
{
  rt_native_method_enter(0x004BB110u, "Asm_Unescape", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dst)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(src)));
  uint32_t destination = igi_addr(((const void *)igi_ptr((uintptr_t)((dst)))));
  uint32_t source = igi_addr(((const void *)igi_ptr((uintptr_t)((src)))));
  int32_t written = 0;
  uint32_t cursor;
  uint32_t next;
  uint8_t value;

  if (*(const uint8_t *)igi_ptr((uintptr_t)(source + 1)) == '"') {
    *(uint8_t *)igi_ptr((uintptr_t)destination) = 0;
    return;
  }
  do {
    cursor = source + 1;
    next = cursor;
    if (*(const uint8_t *)igi_ptr((uintptr_t)cursor) == '\\') {
      value = *(const uint8_t *)igi_ptr((uintptr_t)(source + 2));
      next = source + 2;
      if (value == 'n') {
        *(uint8_t *)igi_ptr((uintptr_t)(destination + written)) = 10;
      }
      else if (value == 'r') {
        *(uint8_t *)igi_ptr((uintptr_t)(destination + written)) = 0xd;
      }
      else if (value == 't') {
        *(uint8_t *)igi_ptr((uintptr_t)(destination + written)) = 9;
      }
      else {
        *(uint8_t *)igi_ptr((uintptr_t)(destination + written)) = value;
      }
    }
    else {
      *(uint8_t *)igi_ptr((uintptr_t)(destination + written)) =
          *(const uint8_t *)igi_ptr((uintptr_t)cursor);
    }
    written = written + 1;
    source = next;
  } while (*(const uint8_t *)igi_ptr((uintptr_t)(next + 1)) != '"');
  *(uint8_t *)igi_ptr((uintptr_t)(destination + written)) = 0;
  return;
}
