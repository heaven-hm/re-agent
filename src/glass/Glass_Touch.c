/*
 * Project I.G.I. (2000) - decompiled function 00449CB0
 *
 * Name      : Glass_Touch
 * Module    : glass
 * Signature : uint32_t Glass_Touch(int32_t group, int32_t * arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glass.h"

uint32_t Glass_Touch(int32_t group, int32_t * arg)
{
  arg[2] = 1;
  if (*((char *)igi_ptr((uintptr_t)((group + 0x144)))) == '\0') {
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0x13c)))) = *((uint32_t *)igi_ptr((uintptr_t)((group + 0x140))));
    *((uint8_t *)igi_ptr((uintptr_t)((group + 0x144)))) = 1;
    GlassShatter_SpawnFrom
              (*((uint32_t *)igi_ptr((uintptr_t)((group + 0x6c)))),group + 0x70,group + 0x20,*arg + 0x20,
               0x46400000,0x434ccccd);
  }
  return 0;
}
