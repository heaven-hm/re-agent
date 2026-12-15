/*
 * Project I.G.I. (2000) - decompiled function 00440D70
 *
 * Name      : SCameraControl_Run
 * Module    : scameracontrol
 * Signature : void SCameraControl_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameracontrol.h"

void SCameraControl_Run(int32_t parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;
  long double floatValue3;
  uint8_t stackUnsignedValue_8;

  unsignedValue2 = Terminal_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue2 & 0xffff) * 4))(parameter1);
  if (*(char *)(parameter1 + 400) == '\0') {
    characterValue1 = VarString_HasExpr(parameter1 + 0x2a4);
    if (characterValue1 != '\0') {
      floatValue3 = (long double)VarString_EvalReal(parameter1 + 0x2a4,parameter1);
      stackUnsignedValue_8 = (uint8_t)(int64_t)ROUND(floatValue3);
      *(uint8_t *)(parameter1 + 0x2a0) = stackUnsignedValue_8;
      return;
    }
  }
  else {
    *(uint8_t *)(parameter1 + 0x2a0) = 0;
  }
  return;
}
