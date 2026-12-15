/*
 * Project I.G.I. (2000) - decompiled function 00516E83
 *
 * Name      : crt_fltin
 * Module    : core
 * Signature : uint8_t * crt_fltin(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint8_t * crt_fltin(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint8_t localValue_1c [12];
  uint32_t localValue_10;
  uint32_t stackUnsignedValue_c;
  int32_t localValue_8;

  unsignedValue3 = 0;
  unsignedValue1 = Unresolved_004ADBF9(localValue_1c,&localValue_8,parameter1,0,0,0,0);
  if ((unsignedValue1 & 4) == 0) {
    integerValue2 = Unresolved_004ACAEC(localValue_1c,&localValue_10);
    if (((unsignedValue1 & 2) != 0) || (integerValue2 == 1)) {
      unsignedValue3 = 0x80;
    }
    if (((unsignedValue1 & 1) != 0) || (integerValue2 == 2)) {
      unsignedValue3 = unsignedValue3 | 0x100;
    }
  }
  else {
    unsignedValue3 = 0x200;
    localValue_10 = 0;
    stackUnsignedValue_c = 0;
  }
  *(uint32_t *)globalPointer_globalData_0054ec40 = unsignedValue3;
  *(int32_t *)(globalPointer_globalData_0054ec40 + 4) = localValue_8 - parameter1;
  *(uint64_t *)(globalPointer_globalData_0054ec40 + 0x10) = ((uint64_t)(((uint64_t)(stackUnsignedValue_c) << 32) | ((uint64_t)(localValue_10) & 0xFFFFFFFFULL)));
  return globalPointer_globalData_0054ec40;
}
