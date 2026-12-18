/*
 * Project I.G.I. (2000) - decompiled function 004408A0
 *
 * Name      : AlarmControl_Run
 * Module    : world
 * Signature : void AlarmControl_Run(AlarmControl * alarmControl)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmControl_Run(AlarmControl * alarmControl)
{
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(alarmControl));
  char expr;
  uint32_t type;
  uint32_t tick;
  long double floatValue4;
  uint8_t stackUint_8;

  type = Terminal_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(valueA);
  *(uint8_t *)(valueA + 0x2a2) = *(uint8_t *)(valueA + 0x2a1);
  if ((*(char *)(valueA + 400) == '\0') && (*(char *)(valueA + 0x240) != '\0')) {
    expr = VarString_HasExpr((VarString *)(uintptr_t)(valueA + 0x2ac));
    if (expr != '\0') {
      floatValue4 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(valueA + 0x2ac), (Task *)(uintptr_t)(valueA));
      stackUint_8 = (uint8_t)(int64_t)ROUND(floatValue4);
      *(uint8_t *)(valueA + 0x2a0) = stackUint_8;
    }
    if (*(char *)(valueA + 0x2a0) != '\0') {
      tick = Level_GetTick();
      *(uint32_t *)(valueA + 0x2a4) = tick;
    }
    expr = VarString_HasExpr((VarString *)(uintptr_t)(valueA + 0x2fc));
    if (expr != '\0') {
      floatValue4 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(valueA + 0x2fc), (Task *)(uintptr_t)(valueA));
      stackUint_8 = (uint8_t)(int64_t)ROUND(floatValue4);
      *(uint8_t *)(valueA + 0x2a1) = stackUint_8;
      return;
    }
  }
  else {
    *(uint8_t *)(valueA + 0x2a0) = 0;
    *(uint8_t *)(valueA + 0x2a1) = 0;
  }
  return;

}
