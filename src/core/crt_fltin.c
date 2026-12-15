/*
 * Project I.G.I. (2000) - decompiled function 00516E83
 *
 * Name      : crt_fltin
 * Module    : core
 * Signature : uint8_t * crt_fltin(int32_t arg1)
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

uint8_t * crt_fltin(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint8_t local_1c [12];
  uint32_t local_10;
  uint32_t stackU_c;
  int32_t local_8;

  uVal3 = 0;
  uVal1 = Unresolved_004ADBF9(local_1c,&local_8,arg1,0,0,0,0);
  if ((uVal1 & 4) == 0) {
    iVal2 = Unresolved_004ACAEC(local_1c,&local_10);
    if (((uVal1 & 2) != 0) || (iVal2 == 1)) {
      uVal3 = 0x80;
    }
    if (((uVal1 & 1) != 0) || (iVal2 == 2)) {
      uVal3 = uVal3 | 0x100;
    }
  }
  else {
    uVal3 = 0x200;
    local_10 = 0;
    stackU_c = 0;
  }
  *(uint32_t *)globalPointer_globalData_0054ec40 = uVal3;
  *(int32_t *)(globalPointer_globalData_0054ec40 + 4) = local_8 - arg1;
  *(uint64_t *)(globalPointer_globalData_0054ec40 + 0x10) = ((uint64_t)(((uint64_t)(stackU_c) << 32) | ((uint64_t)(local_10) & 0xFFFFFFFFULL)));
  return globalPointer_globalData_0054ec40;
}
