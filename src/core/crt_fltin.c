/*
 * Project I.G.I. (2000) - decompiled function 00516E83
 *
 * Name      : crt_fltin
 * Module    : core
 * Signature : uint8_t * crt_fltin(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint8_t * crt_fltin(int32_t param1)
{
  uint32_t uintValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint8_t localVar_1c [12];
  uint32_t localVar_10;
  uint32_t stackUint_c;
  int32_t localVar_8;

  uintValue3 = 0;
  uintValue1 = Crt_StringToLongDouble12(localVar_1c,&localVar_8,param1,0,0,0,0);
  if ((uintValue1 & 4) == 0) {
    intValue2 = Crt_LongDouble12ToDouble(localVar_1c,&localVar_10);
    if (((uintValue1 & 2) != 0) || (intValue2 == 1)) {
      uintValue3 = 0x80;
    }
    if (((uintValue1 & 1) != 0) || (intValue2 == 2)) {
      uintValue3 = uintValue3 | 0x100;
    }
  }
  else {
    uintValue3 = 0x200;
    localVar_10 = 0;
    stackUint_c = 0;
  }
  *(uint32_t *)globalPointer_globalData_0054ec40 = uintValue3;
  *(int32_t *)(globalPointer_globalData_0054ec40 + 4) = localVar_8 - param1;
  *(uint64_t *)(globalPointer_globalData_0054ec40 + 0x10) = ((uint64_t)(((uint64_t)(stackUint_c) << 32) | ((uint64_t)(localVar_10) & 0xFFFFFFFFULL)));
  return globalPointer_globalData_0054ec40;
}
