/*
 * Project I.G.I. (2000) - decompiled function 004AC620
 *
 * Name      : Unresolved_004AC620
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC620(uint32_t parameter1,uint32_t parameter2)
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

uint32_t Unresolved_004AC620(uint32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;

  unsignedValue1 = Unresolved_004AC66B();
  unsignedValue1 = unsignedValue1 & ~parameter2 | parameter1 & parameter2;
  Unresolved_004AC6FD(unsignedValue1);
  return unsignedValue1;
}
