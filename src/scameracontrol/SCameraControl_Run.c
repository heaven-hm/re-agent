/*
 * Project I.G.I. (2000) - decompiled function 00440D70
 *
 * Name      : SCameraControl_Run
 * Module    : scameracontrol
 * Signature : uint32_t SCameraControl_Run(int32_t count)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameracontrol.h"

uint32_t SCameraControl_Run(int32_t count)
{
  char expr;
  uint32_t type;
  long double floatValue3;
  uint8_t stackUint_8;

  type = Terminal_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(count);
  if (*(char *)(count + 400) == '\0') {
    expr = VarString_HasExpr(count + 0x2a4);
    if (expr != '\0') {
      floatValue3 = (long double)VarString_EvalReal(count + 0x2a4,count);
      stackUint_8 = (uint8_t)(int64_t)ROUND(floatValue3);
      *(uint8_t *)(count + 0x2a0) = stackUint_8;
      return 0;
    }
  }
  else {
    *(uint8_t *)(count + 0x2a0) = 0;
  }
  return 0;
}
