/*
 * Project I.G.I. (2000) - decompiled function 005179D0
 *
 * Name      : Iff_ReadLong
 * Module    : iff
 * Signature : uint32_t Iff_ReadLong(uint8_t * param)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

uint32_t Iff_ReadLong(uint8_t * param)
{
  rt_native_method_enter(0x005179D0u, "Iff_ReadLong", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(param)));
  return ((uint32_t)(((uint64_t)(((uint32_t)(((uint64_t)(((uint16_t)(((uint64_t)(*param) << 8) | ((uint64_t)(param[1]) & 0xFFULL)))) << 8) | ((uint64_t)(param[2]) & 0xFFULL)))) << 8) | ((uint64_t)(param[3]) & 0xFFULL)));
}
