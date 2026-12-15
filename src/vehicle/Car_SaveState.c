/*
 * Project I.G.I. (2000) - decompiled function 0042FB10
 *
 * Name      : Car_SaveState
 * Module    : vehicle
 * Signature : uint32_t Car_SaveState(int32_t count, int32_t * arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_SaveState(int32_t count, int32_t * arg)
{
  int32_t intValue1;

  intValue1 = *arg;
  Vehicle_SaveState(count,arg);
  *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x70)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0x74)))) = *((uint8_t *)igi_ptr((uintptr_t)((count + 0x744))));
  *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0x75)))) = 0;
  return 0;
}
