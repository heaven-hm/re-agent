/*
 * Project I.G.I. (2000) - decompiled function 004A54A0
 *
 * Name      : Unresolved_004A54A0
 * Module    : unknown
 * Signature : void Unresolved_004A54A0(uint8_t parameter1)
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

void Unresolved_004A54A0(uint8_t parameter1)
{
  uint32_t inputRegister;
  uint8_t *unsignedPointer1;
  uint32_t unaffectedRegister;

  unsignedPointer1 = &parameter1;
  for (; 0xfff < inputRegister; inputRegister = inputRegister - 0x1000) {
    unsignedPointer1 = unsignedPointer1 + -0x1000;
  }
  *(uint32_t *)(unsignedPointer1 + (-4 - inputRegister)) = unaffectedRegister;
  return;
}
