/*
 * Project I.G.I. (2000) - decompiled function 004B6440
 *
 * Name      : Resource_GetTime
 * Module    : core
 * Signature : int Resource_GetTime(int * intPtr, const char * text)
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

int Resource_GetTime(int * intPtr, const char * text)
{
  uint32_t * time = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t name = (int32_t)igi_guest_addr((const void *)(text));
  int32_t intValue1;
  int32_t loaded;
  uint32_t time2;

  intValue1 = name;
  loaded = Resource_IsLoaded((const char *)(uintptr_t)(name), (Resource **)(uintptr_t)(&name));
  if (loaded == 0) {
    time2 = File_GetTime((void *)(uintptr_t)(time), (const char *)(uintptr_t)(intValue1));
    return (int)(time2);
  }
  *time = *((uint32_t *)igi_ptr((uintptr_t)((name + 0x23c))));
  time[1] = *((uint32_t *)igi_ptr((uintptr_t)((name + 0x240))));
  return (int)(0);

}
