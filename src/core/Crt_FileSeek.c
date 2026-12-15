/*
 * Project I.G.I. (2000) - decompiled function 004A52A4
 *
 * Name      : Crt_FileSeek
 * Module    : core
 * Signature : int32_t Crt_FileSeek(int32_t param1, int32_t param2, int32_t param3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int32_t Crt_FileSeek(int32_t param1, int32_t param2, int32_t param3)
{
  uint32_t uintValue1;
  int32_t intValue2;

  if (((*(uint32_t *)(param1 + 0xc) & 0x83) == 0) ||
     (((param3 != 0 && (param3 != 1)) && (param3 != 2)))) {
    _globalData_00936064 = 0x16;
    intValue2 = -1;
  }
  else {
    *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0xc) & 0xffffffef;
    if (param3 == 1) {
      intValue2 = Crt_FileTell(param1);
      param2 = param2 + intValue2;
      param3 = 0;
    }
    Crt_FileFlush(param1);
    uintValue1 = *(uint32_t *)(param1 + 0xc);
    if ((uintValue1 & 0x80) == 0) {
      if ((((uintValue1 & 1) != 0) && ((uintValue1 & 8) != 0)) && ((uintValue1 & 0x400) == 0)) {
        *(uint32_t *)(param1 + 0x18) = 0x200;
      }
    }
    else {
      *(uint32_t *)(param1 + 0xc) = uintValue1 & 0xfffffffc;
    }
    intValue2 = Unresolved_004A6D7D(*(uint32_t *)(param1 + 0x10),param2,param3);
    intValue2 = (intValue2 != -1) - 1;
  }
  return intValue2;
}
