/*
 * Project I.G.I. (2000) - decompiled function 004B07A0
 *
 * Name      : Regex_Next
 * Module    : script
 * Signature : uint32_t Regex_Next(int32_t param1, int32_t param2, int32_t param3)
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

uint32_t Regex_Next(int32_t param1, int32_t param2, int32_t param3)
{
  rt_native_method_enter(0x004B07A0u, "Regex_Next", 3u, (uint64_t)(uint32_t)(param1), (uint64_t)(uint32_t)(param2), (uint64_t)(uint32_t)(param3));
  if (param2 < 0) {
    return 0xffffffff;
  }
  if (param3 == 0) {
    return *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x10 + param2 * 0x14))));
  }
  return *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0xc + param2 * 0x14))));
}
