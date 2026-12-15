/*
 * Project I.G.I. (2000) - decompiled function 00427FC0
 *
 * Name      : Missile_CollFilter
 * Module    : vehicle
 * Signature : uint32_t Missile_CollFilter(int32_t task, uint8_t * message)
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

uint32_t Missile_CollFilter(int32_t task, uint8_t * message)
{
  if ((((task == *((int32_t *)igi_ptr((uintptr_t)((message + 4))))) || (task == *((int32_t *)igi_ptr((uintptr_t)((message + 8)))))) ||
      (task == *((int32_t *)igi_ptr((uintptr_t)((message + 0xc)))))) || (*((int16_t *)igi_ptr((uintptr_t)((task + 0x1c)))) == globalData_0053bb8c)) {
    *message = 0;
    return 0;
  }
  *message = 1;
  return 0;
}
