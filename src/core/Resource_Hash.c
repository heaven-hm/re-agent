/*
 * Project I.G.I. (2000) - decompiled function 004B5B30
 *
 * Name      : Resource_Hash
 * Module    : core
 * Signature : uint32_t Resource_Hash(char * name)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Resource_Hash(char * name)
{
  rt_native_method_enter(0x004B5B30u, "Resource_Hash", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(name)));
  char * charPtr1;
  char charValue2;
  uint32_t uintValue3;

  uintValue3 = 1;
  charValue2 = *name;
  while (charValue2 != '\0') {
    uintValue3 = (uintValue3 + 1) * (int32_t)charValue2;
    charPtr1 = name + 1;
    name = name + 1;
    charValue2 = *charPtr1;
  }
  return uintValue3 % 0x3037;
}
