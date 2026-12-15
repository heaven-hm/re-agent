/*
 * Project I.G.I. (2000) - decompiled function 004EAC20
 *
 * Name      : SoundDef_SetGlobal
 * Module    : sound
 * Signature : uint32_t SoundDef_SetGlobal(int32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundDef_SetGlobal(int32_t arg1, char *arg2)
{
  if (*arg2 == '\0') {
    *(uint32_t *)(arg1 + 0x2c) = *(uint32_t *)(arg1 + 0x2c) | 2;
    return;
  }
  *(uint32_t *)(arg1 + 0x2c) = *(uint32_t *)(arg1 + 0x2c) & 0xfffffffd;
  return;
}
