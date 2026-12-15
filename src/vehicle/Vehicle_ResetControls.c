/*
 * Project I.G.I. (2000) - decompiled function 004F4600
 *
 * Name      : Vehicle_ResetControls
 * Module    : vehicle
 * Signature : void Vehicle_ResetControls(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_ResetControls(int32_t parameter1)
{
  *(uint32_t *)(parameter1 + 0x724) = 0;
  *(uint32_t *)(parameter1 + 0x728) = 0;
  *(uint32_t *)(parameter1 + 0x72c) = 0;
  *(uint32_t *)(parameter1 + 0x720) = 0;
  *(uint32_t *)(parameter1 + 0x734) = 0;
  *(uint32_t *)(parameter1 + 0x738) = 0;
  *(uint32_t *)(parameter1 + 0x73c) = 0;
  *(uint32_t *)(parameter1 + 0x730) = 0;
  *(uint8_t *)(parameter1 + 0x744) = 0;
  return;
}
