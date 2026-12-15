/*
 * Project I.G.I. (2000) - decompiled function 004855F0
 *
 * Name      : StatusMessage_Run
 * Module    : menu
 * Signature : void StatusMessage_Run(int32_t parameter1)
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

void StatusMessage_Run(int32_t parameter1)
{
  uint32_t unsignedValue1;
  char characterValue2;
  int32_t integerValue3;
  long double floatValue4;

  if (*(char *)(parameter1 + 0x1d6) != '\0') {
    *(int32_t *)(parameter1 + 0x1d0) = *(int32_t *)(parameter1 + 0x1d0) + 1;
  }
  if ((((*(char *)(parameter1 + 0x1c4) == '\0') || (*(char *)(parameter1 + 0x1d4) == '\0')) ||
      (*(char *)(parameter1 + 0x1c5) != '\0')) &&
     (*(int32_t *)(parameter1 + 0x1c8) + 0xd2 < *(int32_t *)(globalData_00bc2360 + 0x68))) {
    if ((*(char *)(parameter1 + 0x1c5) != '\0') && (*(char *)(parameter1 + 0x1d4) != '\0')) {
      QTask_FindType(parameter1);
      return;
    }
    characterValue2 = VarString_HasExpr(parameter1 + 0x60);
    if ((characterValue2 != '\0') || (*(char *)(parameter1 + 0x1c5) != '\0')) {
      if ((*(char *)(parameter1 + 0x1c5) == '\0') &&
         (floatValue4 = (long double)VarString_EvalReal(parameter1 + 0x60,parameter1), floatValue4 == (long double)0.0)) {
        return;
      }
      integerValue3 = StatusScreen_Get(parameter1);
      StatusMessageScreen_AddMessage(*(uint32_t *)(integerValue3 + 0x4e4));
      unsignedValue1 = *(uint32_t *)(globalData_00bc2360 + 0x68);
      *(uint8_t *)(parameter1 + 0x1d4) = 1;
      *(uint32_t *)(parameter1 + 0x1c8) = unsignedValue1;
    }
  }
  return;
}
