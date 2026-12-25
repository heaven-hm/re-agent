/*
 * Project I.G.I. (2000) - decompiled function 004F04D0
 *
 * Name      : ParamString_Copy
 * Module    : script
 * Signature : void ParamString_Copy(char * text, char ** dst)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamString_Copy(char * text, char ** dst)
{
  rt_native_method_enter(0x004F04D0u, "ParamString_Copy", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dst)));
  uint32_t source_address = igi_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t target_address = *(const uint32_t *)igi_ptr(igi_addr(((const void *)igi_ptr((uintptr_t)((dst))))));
  uint32_t remaining = 0xffffffffu;
  uint32_t scan = source_address;
  uint32_t length;
  uint32_t cursor;
  uint32_t index;
  uint8_t value;

  do {
    if (remaining == 0) break;
    remaining = remaining - 1;
    value = *(const uint8_t *)igi_ptr((uintptr_t)scan);
    scan = scan + 1;
  } while (value != 0);
  length = ~remaining;
  cursor = scan - length;
  for (index = length >> 2; index != 0; index = index - 1) {
    *(uint32_t *)igi_ptr((uintptr_t)target_address) = *(const uint32_t *)igi_ptr((uintptr_t)cursor);
    cursor = cursor + 4;
    target_address = target_address + 4;
  }
  for (index = length & 3; index != 0; index = index - 1) {
    *(uint8_t *)igi_ptr((uintptr_t)target_address) = *(const uint8_t *)igi_ptr((uintptr_t)cursor);
    cursor = cursor + 1;
    target_address = target_address + 1;
  }
  return;
}
