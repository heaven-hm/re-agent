/*
 * Project I.G.I. (2000) - decompiled function 004480B0
 *
 * Name      : GenericTBA_Run
 * Module    : object
 * Signature : uint32_t GenericTBA_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t GenericTBA_Run(int32_t arg1)
{
  char cVal1;
  uint32_t uVal2;
  long double fVal3;
  uint8_t stackU_8;

  if (*(char *)(arg1 + 0x238) != '\0') {
    uVal2 = ExplodeObject_GetType();
    (**(CodePointer **)(&globalData_00a970e0 + (uVal2 & 0xffff) * 4))(arg1);
  }
  if (*(char *)(arg1 + 400) == '\0') {
    cVal1 = VarString_HasExpr(arg1 + 600);
    if (cVal1 != '\0') {
      fVal3 = (long double)VarString_EvalReal(arg1 + 600,arg1);
      stackU_8 = (uint8_t)(int64_t)ROUND(fVal3);
      *(uint8_t *)(arg1 + 0x240) = stackU_8;
    }
  }
  else {
    *(uint8_t *)(arg1 + 0x240) = 0;
  }
  if (*(int32_t *)(arg1 + 0x23c) + 2 < *(int32_t *)(globalData_00bc2360 + 0x68)) {
    *(uint8_t *)(arg1 + 0x239) = 0;
  }
  *(uint8_t *)(arg1 + 0x23a) = *(uint8_t *)(arg1 + 0x239);
  if (*(int32_t *)(arg1 + 0x244) + 2 < *(int32_t *)(globalData_00bc2360 + 0x68)) {
    *(uint8_t *)(arg1 + 0x242) = 0;
  }
  return;
}
