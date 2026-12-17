/*
 * Project I.G.I. (2000) - decompiled function 004B0670
 *
 * Name      : Regex_ClassHas
 * Module    : script
 * Signature : int Regex_ClassHas(int c, const char * arg2, int arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Regex_ClassHas(int c, const char * arg2, int arg3)
{
  rt_native_method_enter(0x004B0670u, "Regex_ClassHas", 3u, (uint64_t)(uint32_t)(c), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)), (uint64_t)(uint32_t)(arg3));
  int32_t count = (int32_t)(c);
  int32_t classes = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg2)))));
  int32_t index = (int32_t)(arg3);
  return (int)((int32_t)*((char *)igi_ptr((uintptr_t)((index * 0x100 + count + classes)))));

}
