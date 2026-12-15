/*
 * Project I.G.I. (2000) - decompiled function 004C08C0
 *
 * Name      : QvmAsm_ParseHex
 * Module    : qtask
 * Signature : uint32_t QvmAsm_ParseHex(char *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QvmAsm_ParseHex(char *parameter1)
{
  char *codePointer1;
  char characterValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;

  unsignedValue3 = 0;
  characterValue2 = *parameter1;
  while (characterValue2 != '\0') {
    integerValue4 = (int32_t)characterValue2;
    if ((integerValue4 < 0x30) || (0x39 < integerValue4)) {
      if ((integerValue4 < 0x41) || (0x46 < integerValue4)) {
        unsignedValue5 = integerValue4 - 0x57;
      }
      else {
        unsignedValue5 = integerValue4 - 0x37;
      }
    }
    else {
      unsignedValue5 = integerValue4 - 0x30;
    }
    unsignedValue3 = unsignedValue3 << 4 | unsignedValue5;
    codePointer1 = parameter1 + 1;
    parameter1 = parameter1 + 1;
    characterValue2 = *codePointer1;
  }
  return unsignedValue3;
}
