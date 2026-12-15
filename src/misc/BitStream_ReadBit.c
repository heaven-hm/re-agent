/*
 * Project I.G.I. (2000) - decompiled function 005308B0
 *
 * Name      : BitStream_ReadBit
 * Module    : misc
 * Signature : bool BitStream_ReadBit(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

bool BitStream_ReadBit(uint32_t *parameter1)
{
  uint8_t byteValue1;
  uint32_t unsignedValue2;

  unsignedValue2 = parameter1[1];
  if (unsignedValue2 == 0x80) {
    byteValue1 = *(uint8_t *)*parameter1;
    *parameter1 = (uint8_t *)*parameter1 + 1;
    parameter1[2] = (uint32_t)byteValue1;
  }
  parameter1[1] = (int32_t)unsignedValue2 >> 1;
  if ((int32_t)unsignedValue2 >> 1 == 0) {
    parameter1[1] = 0x80;
  }
  return (parameter1[2] & unsignedValue2) != 0;
}
