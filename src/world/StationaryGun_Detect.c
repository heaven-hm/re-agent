/*
 * Project I.G.I. (2000) - decompiled function 004752B0
 *
 * Name      : StationaryGun_Detect
 * Module    : world
 * Signature : uint32_t StationaryGun_Detect(int32_t object, uint8_t * matrix)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t StationaryGun_Detect(int32_t object, uint8_t * matrix)
{
  if ((((*((int32_t *)igi_ptr((uintptr_t)((matrix + 8)))) == object) || (*((int32_t *)igi_ptr((uintptr_t)((matrix + 8)))) == *((int32_t *)igi_ptr((uintptr_t)((object + 0x208))))))
      || (*((int32_t *)igi_ptr((uintptr_t)((matrix + 0xc)))) == object)) ||
     (*((int32_t *)igi_ptr((uintptr_t)((matrix + 0xc)))) == *((int32_t *)igi_ptr((uintptr_t)((object + 0x208)))))) {
    *matrix = 0;
    return 0;
  }
  *matrix = 1;
  return 0;
}
