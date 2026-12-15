/*
 * Project I.G.I. (2000) - decompiled function 004298A0
 *
 * Name      : Missile_Fire
 * Module    : vehicle
 * Signature : uint32_t Missile_Fire(uint32_t task, uint32_t * message)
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

uint32_t Missile_Fire(uint32_t task, uint32_t * message)
{
  int32_t intValue1;
  uint32_t dynamic;

  intValue1 = message[8];
  dynamic = Level_GetDynamic(*message,message[1],message[2],message[5],
                              *(uint32_t *)(intValue1 + 0x660),message[6],message[7],
                              *(uint32_t *)(uintptr_t)(int64_t)((intValue1 + 0x6e0)),intValue1);
  Missile_New(dynamic);
  return 0;
}
