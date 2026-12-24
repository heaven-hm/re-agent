/*
 * Project I.G.I. (2000) - decompiled function 00497410
 *
 * Name      : Sound_HashName
 * Module    : sound
 * Signature : int32_t Sound_HashName(char * key)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
/* Case-insensitive-ish rolling hash: lower-case letters are folded to upper
 * case in place, then each byte (sign-extended char) is weighted by a running
 * 16-bit multiplier. */

#include "sound.h"

int32_t Sound_HashName(char * key)
{
  rt_native_method_enter(0x00497410u, "Sound_HashName", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((key))))));
  char *cursor = (char *)igi_ptr((uintptr_t)(key));
  int32_t hash = 0;
  uint32_t weight = 1;
  while (*cursor != '\0') {
    char ch = *cursor;
    if (ch > '`' && ch < '{') {
      ch = (char)(ch - 0x20);
      *cursor = ch;
    }
    hash += (int32_t)ch * (int32_t)weight;
    weight = (weight + 0x13Du) & 0xFFFFu;
    cursor++;
  }
  return hash;
}
