/*
 * Project I.G.I. (2000) - decompiled function 004AD371
 *
 * Name      : Unresolved_004AD371
 * Module    : unknown
 * Signature : void Unresolved_004AD371(int32_t parameter1,int32_t *parameter2,uint16_t *parameter3)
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

void Unresolved_004AD371(int32_t parameter1,int32_t *parameter2,uint16_t *parameter3)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint8_t localValue_5c [40];
  uint64_t localValue_34;
  uint32_t localValue_24;

  parameter3 = (uint16_t *)(uint32_t)*parameter3;
  integerValue1 = *parameter2;
  if (integerValue1 == 1) {
label_004ad3b6:
    unsignedValue2 = 8;
  }
  else if (integerValue1 == 2) {
    unsignedValue2 = 4;
  }
  else if (integerValue1 == 3) {
    unsignedValue2 = 0x11;
  }
  else if (integerValue1 == 4) {
    unsignedValue2 = 0x12;
  }
  else {
    if (integerValue1 == 5) goto label_004ad3b6;
    if (integerValue1 == 7) {
      *parameter2 = 1;
      goto label_004ad40c;
    }
    if (integerValue1 != 8) goto label_004ad40c;
    unsignedValue2 = 0x10;
  }
  integerValue1 = Unresolved_004A8372(unsignedValue2,parameter2 + 6,parameter3);
  if (integerValue1 == 0) {
    if (((parameter1 == 0x10) || (parameter1 == 0x16)) || (parameter1 == 0x1d)) {
      localValue_34 = *(uint64_t *)(parameter2 + 4);
      localValue_24 = localValue_24 & 0xffffffe3 | 3;
    }
    else {
      localValue_24 = localValue_24 & 0xfffffffe;
    }
    Unresolved_004A80BF(localValue_5c,&parameter3,unsignedValue2,parameter1,parameter2 + 2,parameter2 + 6);
  }
label_004ad40c:
  Unresolved_004A87FC(parameter3,0xffff);
  if (((*parameter2 == 8) || (globalData_00546af0 != 0)) || (integerValue1 = Unresolved_004AD36E(parameter2), integerValue1 == 0)
     ) {
    Unresolved_004A8611(*parameter2);
    return;
  }
  return;
}
