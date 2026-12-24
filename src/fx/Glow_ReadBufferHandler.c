/*
 * Project I.G.I. (2000) - decompiled function 005127E0
 *
 * Name      : Glow_ReadBufferHandler
 * Module    : fx
 * Signature : void Glow_ReadBufferHandler(GlowReadPrim * glowReadPrim)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Glow_ReadBufferHandler(GlowReadPrim * glowReadPrim)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(glowReadPrim));
  uint32_t uintValue1;
  uint32_t stackUint_8;

  stackUint_8 = (uint32_t)(int64_t)ROUND(igi_bits_float(*(uint32_t *)(param + 0x10)) - 16.0);
  uintValue1 = stackUint_8;
  stackUint_8 = (uint32_t)(int64_t)ROUND(igi_bits_float(*(uint32_t *)(param + 0xc)) - 16.0);
  Task_Nothing(*(uint32_t *)(param + 0x14),stackUint_8,uintValue1,0x20,0x20);
  return;

}
