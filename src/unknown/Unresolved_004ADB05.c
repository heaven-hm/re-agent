/*
 * Project I.G.I. (2000) - decompiled function 004ADB05
 *
 * Name      : Unresolved_004ADB05
 * Module    : unknown
 * Signature : void Unresolved_004ADB05(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void Unresolved_004ADB05(uint32_t *parameter1)
{
  uint32_t unsignedValue1;

  unsignedValue1 = parameter1[1];
  parameter1[1] = unsignedValue1 >> 1 | parameter1[2] << 0x1f;
  parameter1[2] = parameter1[2] >> 1;
  *parameter1 = *parameter1 >> 1 | unsignedValue1 << 0x1f;
  return;
}
