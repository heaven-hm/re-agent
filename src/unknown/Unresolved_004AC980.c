/*
 * Project I.G.I. (2000) - decompiled function 004AC980
 *
 * Name      : Unresolved_004AC980
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC980(uint16_t * param1, uint32_t * param2, int32_t * param3)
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

uint32_t Unresolved_004AC980(uint16_t * param1, uint32_t * param2, int32_t * param3)
{
  uint16_t uintValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint8_t localVar_1c [12];
  uint32_t localVar_10;
  uint32_t localVar_c;
  int32_t localVar_8;

  uintValue1 = param1[5];
  localVar_10 = *(uint32_t *)(param1 + 3);
  localVar_c = *(uint32_t *)(param1 + 1);
  uintValue3 = uintValue1 & 0x7fff;
  intValue4 = uintValue3 - 0x3fff;
  localVar_8 = (uint32_t)*param1 << 0x10;
  if (intValue4 == -0x3fff) {
    intValue4 = 0;
    intValue2 = Unresolved_004AC8D8(&localVar_10);
    if (intValue2 != 0) {
label_004acaac:
      uintValue5 = 0;
      goto label_004acaae;
    }
    Unresolved_004AC8CC(&localVar_10);
  }
  else {
    Unresolved_004AC8B1(localVar_1c,&localVar_10);
    intValue2 = Unresolved_004AC825(&localVar_10,param3[2]);
    if (intValue2 != 0) {
      intValue4 = uintValue3 - 0x3ffe;
    }
    intValue2 = param3[1];
    if (intValue4 < intValue2 - param3[2]) {
      Unresolved_004AC8CC(&localVar_10);
    }
    else {
      if (intValue2 < intValue4) {
        if (*param3 <= intValue4) {
          Unresolved_004AC8CC(&localVar_10);
          localVar_10 = localVar_10 | 0x80000000;
          Unresolved_004AC8F3(&localVar_10,param3[3]);
          intValue4 = param3[5] + *param3;
          uintValue5 = 1;
          goto label_004acaae;
        }
        localVar_10 = localVar_10 & 0x7fffffff;
        intValue4 = param3[5] + intValue4;
        Unresolved_004AC8F3(&localVar_10,param3[3]);
        goto label_004acaac;
      }
      Unresolved_004AC8B1(&localVar_10,localVar_1c);
      Unresolved_004AC8F3(&localVar_10,intValue2 - intValue4);
      Unresolved_004AC825(&localVar_10,param3[2]);
      Unresolved_004AC8F3(&localVar_10,param3[3] + 1);
    }
  }
  intValue4 = 0;
  uintValue5 = 2;
label_004acaae:
  localVar_10 = intValue4 << (0x1fU - (char)param3[3] & 0x1f) |
             -(uint32_t)((uintValue1 & 0x8000) != 0) & 0x80000000 | localVar_10;
  if (param3[4] == 0x40) {
    param2[1] = localVar_10;
    *param2 = localVar_c;
  }
  else if (param3[4] == 0x20) {
    *param2 = localVar_10;
  }
  return uintValue5;
}
