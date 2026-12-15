/*
 * Project I.G.I. (2000) - decompiled function 004AC980
 *
 * Name      : Unresolved_004AC980
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC980(uint16_t *parameter1,uint32_t *parameter2,int32_t *parameter3)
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

uint32_t Unresolved_004AC980(uint16_t *parameter1,uint32_t *parameter2,int32_t *parameter3)
{
  uint16_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint8_t localValue_1c [12];
  uint32_t localValue_10;
  uint32_t localValue_c;
  int32_t localValue_8;

  unsignedValue1 = parameter1[5];
  localValue_10 = *(uint32_t *)(parameter1 + 3);
  localValue_c = *(uint32_t *)(parameter1 + 1);
  unsignedValue3 = unsignedValue1 & 0x7fff;
  integerValue4 = unsignedValue3 - 0x3fff;
  localValue_8 = (uint32_t)*parameter1 << 0x10;
  if (integerValue4 == -0x3fff) {
    integerValue4 = 0;
    integerValue2 = Unresolved_004AC8D8(&localValue_10);
    if (integerValue2 != 0) {
label_004acaac:
      unsignedValue5 = 0;
      goto label_004acaae;
    }
    Unresolved_004AC8CC(&localValue_10);
  }
  else {
    Unresolved_004AC8B1(localValue_1c,&localValue_10);
    integerValue2 = Unresolved_004AC825(&localValue_10,parameter3[2]);
    if (integerValue2 != 0) {
      integerValue4 = unsignedValue3 - 0x3ffe;
    }
    integerValue2 = parameter3[1];
    if (integerValue4 < integerValue2 - parameter3[2]) {
      Unresolved_004AC8CC(&localValue_10);
    }
    else {
      if (integerValue2 < integerValue4) {
        if (*parameter3 <= integerValue4) {
          Unresolved_004AC8CC(&localValue_10);
          localValue_10 = localValue_10 | 0x80000000;
          Unresolved_004AC8F3(&localValue_10,parameter3[3]);
          integerValue4 = parameter3[5] + *parameter3;
          unsignedValue5 = 1;
          goto label_004acaae;
        }
        localValue_10 = localValue_10 & 0x7fffffff;
        integerValue4 = parameter3[5] + integerValue4;
        Unresolved_004AC8F3(&localValue_10,parameter3[3]);
        goto label_004acaac;
      }
      Unresolved_004AC8B1(&localValue_10,localValue_1c);
      Unresolved_004AC8F3(&localValue_10,integerValue2 - integerValue4);
      Unresolved_004AC825(&localValue_10,parameter3[2]);
      Unresolved_004AC8F3(&localValue_10,parameter3[3] + 1);
    }
  }
  integerValue4 = 0;
  unsignedValue5 = 2;
label_004acaae:
  localValue_10 = integerValue4 << (0x1fU - (char)parameter3[3] & 0x1f) |
             -(uint32_t)((unsignedValue1 & 0x8000) != 0) & 0x80000000 | localValue_10;
  if (parameter3[4] == 0x40) {
    parameter2[1] = localValue_10;
    *parameter2 = localValue_c;
  }
  else if (parameter3[4] == 0x20) {
    *parameter2 = localValue_10;
  }
  return unsignedValue5;
}
