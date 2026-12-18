/*
 * Project I.G.I. (2000) - decompiled function 0052D030
 *
 * Name      : SkyDome_Free
 * Module    : fx
 * Signature : void SkyDome_Free(SkyDome * skyDome)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void SkyDome_Free(SkyDome * skyDome)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(skyDome));
  globalData_00a84568 = 0;
  (**(CodePointer **)(**(int32_t **)(data + 0x50) + 8))(*(int32_t **)(data + 0x50));
  Mem_Free((void *)(uintptr_t)(data));
  return;

}
