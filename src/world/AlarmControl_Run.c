/*
 * Project I.G.I. (2000) - decompiled function 004408A0
 *
 * Name      : AlarmControl_Run
 * Module    : world
 * Signature : uint32_t AlarmControl_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmControl_Run(int32_t arg1)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  long double fVal4;
  uint8_t stackU_8;

  uVal2 = Terminal_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal2 & 0xffff) * 4))(arg1);
  *(uint8_t *)(arg1 + 0x2a2) = *(uint8_t *)(arg1 + 0x2a1);
  if ((*(char *)(arg1 + 400) == '\0') && (*(char *)(arg1 + 0x240) != '\0')) {
    cVal1 = VarString_HasExpr(arg1 + 0x2ac);
    if (cVal1 != '\0') {
      fVal4 = (long double)VarString_EvalReal(arg1 + 0x2ac,arg1);
      stackU_8 = (uint8_t)(int64_t)ROUND(fVal4);
      *(uint8_t *)(arg1 + 0x2a0) = stackU_8;
    }
    if (*(char *)(arg1 + 0x2a0) != '\0') {
      uVal3 = Level_GetTick();
      *(uint32_t *)(arg1 + 0x2a4) = uVal3;
    }
    cVal1 = VarString_HasExpr(arg1 + 0x2fc);
    if (cVal1 != '\0') {
      fVal4 = (long double)VarString_EvalReal(arg1 + 0x2fc,arg1);
      stackU_8 = (uint8_t)(int64_t)ROUND(fVal4);
      *(uint8_t *)(arg1 + 0x2a1) = stackU_8;
      return;
    }
  }
  else {
    *(uint8_t *)(arg1 + 0x2a0) = 0;
    *(uint8_t *)(arg1 + 0x2a1) = 0;
  }
  return;
}
