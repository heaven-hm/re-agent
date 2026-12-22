/*
 * Project I.G.I. (2000) - decompiled function 004A7F2A
 *
 * Name      : Crt_CharIsType
 * Module    : core
 * Signature : uint32_t Crt_CharIsType(int32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Crt_CharIsType(int32_t param1, uint32_t param2)
{
  int32_t intValue1;
  uint32_t inECX;
  uint32_t uintValue2;
  uint32_t localVar_8;

  if (param1 + 1U < 0x101) {
    igi_store_subpiece16((void *)&((__typeof__((const void *)&(param1))){(const void *)&(param1)}), 2, *(uint16_t *)(globalPointer_globalData_00544070 + param1 * 2));
  }
  else {
    if ((globalPointer_globalData_00544070[(param1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      localVar_8 = ((uint32_t)(((uint64_t)((int3)((uint32_t)inECX >> 8)) << 8) | ((uint64_t)((char)param1) & 0xFFULL))) & 0xffff00ff;
      uintValue2 = 1;
    }
    else {
      igi_store_subpiece16((void *)&((__typeof__((const void *)&(localVar_8))){(const void *)&(localVar_8)}), 0, ((uint16_t)(((uint64_t)((char)param1) << 8) | ((uint64_t)((char)((uint32_t)param1 >> 8)) & 0xFFULL))));
      localVar_8 = ((uint32_t)(((uint64_t)((int16_t)((uint32_t)inECX >> 0x10)) << 16) | ((uint64_t)((uint16_t)localVar_8) & 0xFFFFULL))) & 0xff00ffff;
      uintValue2 = 2;
    }
    intValue1 = Unresolved_004AD225(1,&localVar_8,uintValue2,(int32_t)&param1 + 2,0,0,1);
    if (intValue1 == 0) {
      return 0;
    }
  }
  return igi_subpiece16((const void *)&(param1), 2) & param2;
}
