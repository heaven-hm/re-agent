/*
 * Project I.G.I. (2000) - decompiled function 004F17D0
 *
 * Name      : VarString_ParseId
 * Module    : varstring
 * Signature : int32_t VarString_ParseId(char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "varstring.h"

int32_t VarString_ParseId(char * text)
{
  rt_native_method_enter(0x004F17D0u, "VarString_ParseId", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  const char *cursor = text;
  int32_t value = 0;
  int32_t mul = 1;
  char found = 0;
  char c = *cursor;

  while (c != '.') {
    if (c == '\0') {
      break;
    }
    c = *++cursor;
  }
  for (;;) {
    c = *--cursor;
    if ((c < '0') || (c > '9')) {
      break;
    }
    found = 1;
    value += (c - '0') * mul;
    mul *= 10;
    if (cursor < text) {
      return -1;
    }
  }
  if (!found) {
    return -1;
  }
  return value;
}
