/*
 * Project I.G.I. (2000) - decompiled function 0047B270
 *
 * Name      : GunShot_SetMuzzlePos
 * Module    : weapon
 * Signature : uint32_t GunShot_SetMuzzlePos(int32_t text, uint32_t * vector)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunShot_SetMuzzlePos(int32_t text, uint32_t * vector)
{
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = (uint32_t *)(text + 0x78);
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *vector;
    vector = vector + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  return 0;
}
