/*
 * Project I.G.I. (2000) - decompiled function 004A5A0C
 *
 * Name      : Crt_StringToken
 * Module    : core
 * Signature : uint32_t Crt_StringToken(uint8_t * param1, uint8_t * param2)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Crt_StringToken(uint8_t * param1, uint8_t * param2)
{
  uint8_t byteValue1;
  int32_t intValue2;
  uint8_t * bytePtr3;
  uint8_t localVar_24 [32];

  bytePtr3 = localVar_24;
  for (intValue2 = 8; intValue2 != 0; intValue2 = intValue2 + -1) {
    bytePtr3[0] = 0;
    bytePtr3[1] = 0;
    bytePtr3[2] = 0;
    bytePtr3[3] = 0;
    bytePtr3 = bytePtr3 + 4;
  }
  do {
    byteValue1 = *param2;
    localVar_24[byteValue1 >> 3] = localVar_24[byteValue1 >> 3] | '\x01' << (byteValue1 & 7);
    param2 = param2 + 1;
  } while (byteValue1 != 0);
  if (param1 == (uint8_t *)0x0) {
    param1 = globalData_00936060;
  }
  for (; (byteValue1 = *param1, globalData_00936060 = param1,
         (localVar_24[byteValue1 >> 3] & (uint8_t)(1 << (byteValue1 & 7))) != 0 && (byteValue1 != 0));
      param1 = param1 + 1) {
  }
  do {
    byteValue1 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_00936060));
    if (byteValue1 == 0) {
label_004a5a93:
      return -(uint32_t)(param1 != globalData_00936060) & (uint32_t)param1;
    }
    if ((localVar_24[byteValue1 >> 3] & (uint8_t)(1 << (byteValue1 & 7))) != 0) {
      (*(uint32_t *)igi_ptr((uintptr_t)globalData_00936060)) = 0;
      globalData_00936060 = globalData_00936060 + 1;
      goto label_004a5a93;
    }
    globalData_00936060 = globalData_00936060 + 1;
  } while( true );
}
