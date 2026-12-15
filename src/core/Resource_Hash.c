/*
 * Project I.G.I. (2000) - decompiled function 004B5B30
 *
 * Name      : Resource_Hash
 * Module    : core
 * Signature : uint32_t Resource_Hash(char *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Resource_Hash(char *parameter1)
{
  char *codePointer1;
  char characterValue2;
  uint32_t unsignedValue3;

  unsignedValue3 = 1;
  characterValue2 = *parameter1;
  while (characterValue2 != '\0') {
    unsignedValue3 = (unsignedValue3 + 1) * (int32_t)characterValue2;
    codePointer1 = parameter1 + 1;
    parameter1 = parameter1 + 1;
    characterValue2 = *codePointer1;
  }
  return unsignedValue3 % 0x3037;
}
