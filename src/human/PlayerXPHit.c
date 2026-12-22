/*
 * Project I.G.I. (2000) - decompiled function 00416D80
 *
 * Name      : PlayerXPHit
 * Module    : human
 * Signature : char PlayerXPHit(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

char PlayerXPHit(void)
{
  rt_native_method_enter(0x00416D80u, "PlayerXPHit", 0u);
  return (char)(((uint32_t)(((uint64_t)((int3)((uint32_t)globalData_0057babc >> 8)) << 8) | ((uint64_t)(*((uint8_t *)igi_ptr((uintptr_t)((globalData_0057babc + 0xe1))))) & 0xFFULL))));

}
