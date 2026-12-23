/*
 * Project I.G.I. (2000) - decompiled function 004AD371
 *
 * Name      : Unresolved_004AD371
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AD371(int32_t param1, int32_t * param2, uint16_t * param3)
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

uint32_t Unresolved_004AD371(int32_t param1, int32_t * param2, uint16_t * param3)
{
  int32_t intValue1;
  uint32_t uintValue2;
  uint8_t localVar_5c [40];
  uint64_t localVar_34;
  uint32_t localVar_24;

  param3 = (uint16_t *)(uint32_t)*param3;
  intValue1 = *param2;
  if (intValue1 == 1) {
label_004ad3b6:
    uintValue2 = 8;
  }
  else if (intValue1 == 2) {
    uintValue2 = 4;
  }
  else if (intValue1 == 3) {
    uintValue2 = 0x11;
  }
  else if (intValue1 == 4) {
    uintValue2 = 0x12;
  }
  else {
    if (intValue1 == 5) goto label_004ad3b6;
    if (intValue1 == 7) {
      *param2 = 1;
      goto label_004ad40c;
    }
    if (intValue1 != 8) goto label_004ad40c;
    uintValue2 = 0x10;
  }
  intValue1 = Unresolved_004A8372(uintValue2,param2 + 6,param3);
  if (intValue1 == 0) {
    if (((param1 == 0x10) || (param1 == 0x16)) || (param1 == 0x1d)) {
      localVar_34 = *(uint64_t *)(param2 + 4);
      localVar_24 = localVar_24 & 0xffffffe3 | 3;
    }
    else {
      localVar_24 = localVar_24 & 0xfffffffe;
    }
    Unresolved_004A80BF(localVar_5c,&param3,uintValue2,param1,param2 + 2,param2 + 6);
  }
label_004ad40c:
  Unresolved_004A87FC(param3,0xffff);
  if (((*param2 == 8) || (globalData_00546af0 != 0)) || (intValue1 = Unresolved_004AD36E(param2), intValue1 == 0)
     ) {
    Unresolved_004A8611(*param2);
    return 0;
  }
  return 0;
}
