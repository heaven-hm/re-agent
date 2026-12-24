/*
 * Project I.G.I. (2000) - decompiled function 004F0380
 *
 * Name      : ParamString_Size
 * Module    : script
 * Signature : void ParamString_Size(char * text, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamString_Size(char * text, int * intPtr)
{
  rt_native_method_enter(0x004F0380u, "ParamString_Size", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  char *cursor = (char *)igi_ptr((uintptr_t)(text));
  uint32_t *size = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t remaining = 0xFFFFFFFFu;
  char character;

  /* Bounded strlen: counts the terminating NUL too, and stops after 4 GiB. */
  do {
    if (remaining == 0) {
      break;
    }
    remaining--;
    character = *cursor;
    cursor++;
  } while (character != '\0');
  *size = ~remaining;
}
