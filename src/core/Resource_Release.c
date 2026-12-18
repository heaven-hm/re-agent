/*
 * Project I.G.I. (2000) - decompiled function 004B64B0
 *
 * Name      : Resource_Release
 * Module    : core
 * Signature : void Resource_Release(const char * text)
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

void Resource_Release(const char * text)
{
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  int32_t loaded;

  loaded = Resource_IsLoaded((const char *)(uintptr_t)(name), (Resource **)(uintptr_t)(&name));
  if (loaded != 0) {
    Resource_Free((Resource *)(uintptr_t)(name));
  }
  return;

}
