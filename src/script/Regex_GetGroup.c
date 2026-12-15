/*
 * Project I.G.I. (2000) - decompiled function 004B0A10
 *
 * Name      : Regex_GetGroup
 * Module    : script
 * Signature : uint32_t Regex_GetGroup(uint8_t *parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_GetGroup(uint8_t *parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4)
{
  int32_t integerValue1;
  int32_t integerValue2;

  if (parameter4 < globalData_009422e4) {
    if (parameter2 != 0) {
      integerValue1 = 0;
      integerValue2 = integerValue1;
      if (0 < parameter2 + -1) {
        do {
          integerValue2 = integerValue1;
          if (*(int32_t *)(globalData_009422e0 + 4 + parameter4 * 8) + -1 <= integerValue1) break;
          integerValue2 = integerValue1 + 1;
          parameter1[integerValue1] = *(uint8_t *)(*(int32_t *)(globalData_009422e0 + parameter4 * 8) + integerValue1 + parameter3);
          integerValue1 = integerValue2;
        } while (integerValue2 < parameter2 + -1);
      }
      parameter1[integerValue2] = 0;
      return 1;
    }
  }
  else if (parameter2 != 0) {
    *parameter1 = 0;
  }
  return 0;
}
