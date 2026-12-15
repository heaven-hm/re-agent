/*
 * Project I.G.I. (2000) - decompiled function 00428610
 *
 * Name      : Missile_UpdateSound
 * Module    : vehicle
 * Signature : uint32_t Missile_UpdateSound(int32_t matrix)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Missile_UpdateSound(int32_t matrix)
{
  if (*((int32_t *)igi_ptr((uintptr_t)((matrix + 0x890)))) != 0) {
    Sound_SetPos(*((int32_t *)igi_ptr((uintptr_t)((matrix + 0x890)))),matrix + 0x20);
  }
  return 0;
}
