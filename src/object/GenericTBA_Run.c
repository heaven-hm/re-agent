/*
 * Project I.G.I. (2000) - decompiled function 004480B0
 *
 * Name      : GenericTBA_Run
 * Module    : object
 * Signature : void GenericTBA_Run(GenericTBA * genericTBA)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void GenericTBA_Run(GenericTBA * genericTBA)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(genericTBA));
  char expr;
  uint32_t type;
  long double floatValue3;
  uint8_t stackUint_8;

  if (*(char *)(task + 0x238) != '\0') {
    type = ExplodeObject_GetType();
    (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(task);
  }
  if (*(char *)(task + 400) == '\0') {
    expr = VarString_HasExpr((VarString *)(uintptr_t)(task + 600));
    if (expr != '\0') {
      floatValue3 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(task + 600), (Task *)(uintptr_t)(task));
      stackUint_8 = (uint8_t)(int64_t)ROUND(floatValue3);
      *(uint8_t *)(task + 0x240) = stackUint_8;
    }
  }
  else {
    *(uint8_t *)(task + 0x240) = 0;
  }
  if (*(int32_t *)(task + 0x23c) + 2 < *(int32_t *)(globalData_00bc2360 + 0x68)) {
    *(uint8_t *)(task + 0x239) = 0;
  }
  *(uint8_t *)(task + 0x23a) = *(uint8_t *)(task + 0x239);
  if (*(int32_t *)(task + 0x244) + 2 < *(int32_t *)(globalData_00bc2360 + 0x68)) {
    *(uint8_t *)(task + 0x242) = 0;
  }
  return;

}
