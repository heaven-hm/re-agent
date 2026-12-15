/*
 * Project I.G.I. (2000) - decompiled function 004855F0
 *
 * Name      : StatusMessage_Run
 * Module    : menu
 * Signature : uint32_t StatusMessage_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessage_Run(int32_t arg1)
{
  uint32_t uVal1;
  char cVal2;
  int32_t iVal3;
  long double fVal4;

  if (*(char *)(arg1 + 0x1d6) != '\0') {
    *(int32_t *)(arg1 + 0x1d0) = *(int32_t *)(arg1 + 0x1d0) + 1;
  }
  if ((((*(char *)(arg1 + 0x1c4) == '\0') || (*(char *)(arg1 + 0x1d4) == '\0')) ||
      (*(char *)(arg1 + 0x1c5) != '\0')) &&
     (*(int32_t *)(arg1 + 0x1c8) + 0xd2 < *(int32_t *)(globalData_00bc2360 + 0x68))) {
    if ((*(char *)(arg1 + 0x1c5) != '\0') && (*(char *)(arg1 + 0x1d4) != '\0')) {
      QTask_FindType(arg1);
      return;
    }
    cVal2 = VarString_HasExpr(arg1 + 0x60);
    if ((cVal2 != '\0') || (*(char *)(arg1 + 0x1c5) != '\0')) {
      if ((*(char *)(arg1 + 0x1c5) == '\0') &&
         (fVal4 = (long double)VarString_EvalReal(arg1 + 0x60,arg1), fVal4 == (long double)0.0)) {
        return;
      }
      iVal3 = StatusScreen_Get(arg1);
      StatusMessageScreen_AddMessage(*(uint32_t *)(uintptr_t)(int64_t)((iVal3 + 0x4e4)));
      uVal1 = *(uint32_t *)(globalData_00bc2360 + 0x68);
      *(uint8_t *)(arg1 + 0x1d4) = 1;
      *(uint32_t *)(arg1 + 0x1c8) = uVal1;
    }
  }
  return;
}
