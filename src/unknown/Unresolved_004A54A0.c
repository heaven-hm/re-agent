/*
 * Project I.G.I. (2000) - decompiled function 004A54A0
 *
 * Name      : Unresolved_004A54A0
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A54A0(uint32_t param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A54A0(uint32_t param1)
{
  uint32_t inEAX;
  uint8_t * uintPtr1;
  uint32_t unaffRetaddr;

  uintPtr1 = &param1;
  for (; 0xfff < inEAX; inEAX = inEAX - 0x1000) {
    uintPtr1 = uintPtr1 + -0x1000;
  }
  *(uint32_t *)(uintPtr1 + (-4 - inEAX)) = unaffRetaddr;
  return 0;
}
