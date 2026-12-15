/*
 * Project I.G.I. (2000) - decompiled function 004AD371
 *
 * Name      : Unresolved_004AD371
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AD371(int32_t arg1, int32_t *arg2, uint16_t *arg3)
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

uint32_t Unresolved_004AD371(int32_t arg1, int32_t *arg2, uint16_t *arg3)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint8_t local_5c [40];
  uint64_t local_34;
  uint32_t local_24;

  arg3 = (uint16_t *)(uint32_t)*arg3;
  iVal1 = *arg2;
  if (iVal1 == 1) {
label_004ad3b6:
    uVal2 = 8;
  }
  else if (iVal1 == 2) {
    uVal2 = 4;
  }
  else if (iVal1 == 3) {
    uVal2 = 0x11;
  }
  else if (iVal1 == 4) {
    uVal2 = 0x12;
  }
  else {
    if (iVal1 == 5) goto label_004ad3b6;
    if (iVal1 == 7) {
      *arg2 = 1;
      goto label_004ad40c;
    }
    if (iVal1 != 8) goto label_004ad40c;
    uVal2 = 0x10;
  }
  iVal1 = Unresolved_004A8372(uVal2,arg2 + 6,arg3);
  if (iVal1 == 0) {
    if (((arg1 == 0x10) || (arg1 == 0x16)) || (arg1 == 0x1d)) {
      local_34 = *(uint64_t *)(arg2 + 4);
      local_24 = local_24 & 0xffffffe3 | 3;
    }
    else {
      local_24 = local_24 & 0xfffffffe;
    }
    Unresolved_004A80BF(local_5c,&arg3,uVal2,arg1,arg2 + 2,arg2 + 6);
  }
label_004ad40c:
  Unresolved_004A87FC(arg3,0xffff);
  if (((*arg2 == 8) || (globalData_00546af0 != 0)) || (iVal1 = Unresolved_004AD36E(arg2), iVal1 == 0)
     ) {
    Unresolved_004A8611(*arg2);
    return;
  }
  return;
}
