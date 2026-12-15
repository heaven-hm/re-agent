/*
 * Project I.G.I. (2000) - decompiled function 0042DA70
 *
 * Name      : Rotor_FreeDef
 * Module    : vehicle
 * Signature : uint32_t Rotor_FreeDef(uint32_t unused, int32_t * def)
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

uint32_t Rotor_FreeDef(uint32_t unused, int32_t * def)
{
  if (*((int32_t *)igi_ptr((uintptr_t)((*def + 0x2d4)))) != 0) {
    Mem_Free(*((int32_t *)igi_ptr((uintptr_t)((*def + 0x2d4)))));
    *((uint32_t *)igi_ptr((uintptr_t)((*def + 0x2d4)))) = 0;
  }
  return 0;
}
