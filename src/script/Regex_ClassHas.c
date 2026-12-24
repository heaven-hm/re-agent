/*
 * Project I.G.I. (2000) - decompiled function 004B0670
 *
 * Name      : Regex_ClassHas
 * Module    : script
 * Signature : int Regex_ClassHas(int intValue, const char * text, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Regex_ClassHas(int intValue, const char * text, int intValue2)
{
  rt_native_method_enter(0x004B0670u, "Regex_ClassHas", 3u, (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))), (uint64_t)(uint32_t)(intValue2));
  int32_t count = (int32_t)(intValue);
  int32_t classes = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  int32_t index = (int32_t)(intValue2);
  return (int)((int32_t)*((char *)igi_ptr((uintptr_t)((index * 0x100 + count + classes)))));

}
