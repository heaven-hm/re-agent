/*
 * Project I.G.I. (2000) - decompiled function 004A7F2A
 *
 * Name      : Unresolved_004A7F2A
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A7F2A(int32_t arg1, uint32_t arg2)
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

uint32_t Unresolved_004A7F2A(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t inECX;
  uint32_t uVal2;
  uint32_t local_8;

  if (arg1 + 1U < 0x101) {
    igi_store_subpiece16((void *)&((__typeof__((const void *)&(arg1))){(const void *)&(arg1)}), 2, *(uint16_t *)(globalPointer_globalData_00544070 + arg1 * 2));
  }
  else {
    if ((globalPointer_globalData_00544070[(arg1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8 = ((uint32_t)(((uint64_t)((int3)((uint32_t)inECX >> 8)) << 8) | ((uint64_t)((char)arg1) & 0xFFULL))) & 0xffff00ff;
      uVal2 = 1;
    }
    else {
      igi_store_subpiece16((void *)&((__typeof__((const void *)&(local_8))){(const void *)&(local_8)}), 0, ((uint16_t)(((uint64_t)((char)arg1) << 8) | ((uint64_t)((char)((uint32_t)arg1 >> 8)) & 0xFFULL))));
      local_8 = ((uint32_t)(((uint64_t)((int16_t)((uint32_t)inECX >> 0x10)) << 16) | ((uint64_t)((uint16_t)local_8) & 0xFFFFULL))) & 0xff00ffff;
      uVal2 = 2;
    }
    iVal1 = Unresolved_004AD225(1,&local_8,uVal2,(int32_t)&arg1 + 2,0,0,1);
    if (iVal1 == 0) {
      return 0;
    }
  }
  return igi_subpiece16((const void *)&(arg1), 2) & arg2;
}
