/*
 * Project I.G.I. (2000) - decompiled function 004F9E70
 *
 * Name      : GraphStream_Hash
 * Module    : graphstream
 * Signature : int32_t GraphStream_Hash(char * name)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

#define HASH_STEP 0x13Du
#define HASH_WEIGHT_MASK 0xFFFFu
#define ASCII_CASE_BIT 0x20

int32_t GraphStream_Hash(char * name)
{
  rt_native_method_enter(0x004F9E70u, "GraphStream_Hash", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((name))))));
  int32_t hash = 0;
  uint32_t weight = 1;

  /* Weighted byte hash with a 16-bit rolling weight; ASCII lowercase is
   * folded to uppercase before accumulating. */
  for (char ch = *name; ch != '\0'; ch = *name) {
    name++;
    if (ch > '`' && ch < '{') {
      ch = (char)(ch - ASCII_CASE_BIT);
    }
    hash += (int32_t)ch * weight;
    weight = (weight + HASH_STEP) & HASH_WEIGHT_MASK;
  }
  return hash;
}
