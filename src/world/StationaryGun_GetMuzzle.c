/*
 * Project I.G.I. (2000) - decompiled function 00475310
 *
 * Name      : StationaryGun_GetMuzzle
 * Module    : world
 * Signature : void StationaryGun_GetMuzzle(StatGun * statGun, Vec3d * pos, Matrix * matrix2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_GetMuzzle(StatGun * statGun, Vec3d * pos, Matrix * matrix2)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(statGun));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(matrix2));
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = (uint32_t *)(object + 0x188);
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *matrix = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    matrix = matrix + 1;
  }
  uintPtr2 = (uint32_t *)(object + 0x170);
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *position = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    position = position + 1;
  }
  return;

}
