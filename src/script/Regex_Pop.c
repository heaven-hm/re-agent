/*
 * Project I.G.I. (2000) - decompiled function 004B0720
 *
 * Name      : Regex_Pop
 * Module    : script
 * Signature : uint32_t Regex_Pop(int32_t parameter1,int32_t *parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t *parameter5,uint32_t *parameter6)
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

uint32_t Regex_Pop(int32_t parameter1,int32_t *parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t *parameter5,uint32_t *parameter6)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;

  integerValue5 = *parameter2;
  if (integerValue5 < 1) {
    unsignedValue6 = 0xffffffff;
    unsignedValue3 = 0;
  }
  else {
    integerValue4 = integerValue5 + -1;
    unsignedValue6 = *(uint32_t *)(parameter1 + 0xc + integerValue4 * 0x14);
    unsignedValue3 = *(uint32_t *)(parameter1 + 8 + integerValue4 * 0x14);
    unsignedValue1 = *(uint32_t *)(parameter1 + 4 + integerValue4 * 0x14);
    unsignedValue2 = *(uint32_t *)(parameter1 + integerValue4 * 0x14);
    parameter1 = parameter1 + integerValue4 * 0x14;
    if (*(int32_t *)(parameter1 + 0x10) != 0) {
      *(int32_t *)(parameter1 + 0x10) = *(int32_t *)(parameter1 + 0x10) + -1;
      *(int32_t *)(parameter1 + 8) = *(int32_t *)(parameter1 + 8) + -1;
      integerValue4 = integerValue5;
    }
    if (parameter4 != (uint32_t *)0x0) {
      *parameter4 = unsignedValue3;
    }
    if (parameter5 != (uint32_t *)0x0) {
      *parameter5 = unsignedValue1;
    }
    if (parameter6 != (uint32_t *)0x0) {
      *parameter6 = unsignedValue2;
    }
    unsignedValue3 = 1;
    integerValue5 = integerValue4;
  }
  *parameter2 = integerValue5;
  if (parameter3 != (uint32_t *)0x0) {
    *parameter3 = unsignedValue6;
  }
  return unsignedValue3;
}
