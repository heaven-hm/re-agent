/*
 * Project I.G.I. (2000) - decompiled function 00440D70
 *
 * Name      : SCameraControl_Run
 * Module    : scameracontrol
 * Signature : void SCameraControl_Run(SCameraControl * camera_control)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameracontrol.h"

void SCameraControl_Run(SCameraControl * camera_control)
{
  int32_t camera_address = (int32_t)igi_guest_addr((const void *)(camera_control));
  char has_expression;
  uint32_t terminal_type;
  long double expression_value;
  uint8_t rounded_value;

  terminal_type = Terminal_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (terminal_type & 0xffff) * 4))(camera_address);
  if (*(char *)(camera_address + 400) == '\0') {
    has_expression = VarString_HasExpr((VarString *)(uintptr_t)(camera_address + 0x2a4));
    if (has_expression != '\0') {
      expression_value = (long double)VarString_EvalReal((VarString *)(uintptr_t)(camera_address + 0x2a4), (Task *)(uintptr_t)(camera_address));
      rounded_value = (uint8_t)(int64_t)ROUND(expression_value);
      *(uint8_t *)(camera_address + 0x2a0) = rounded_value;
      return;
    }
  }
  else {
    *(uint8_t *)(camera_address + 0x2a0) = 0;
  }
  return;

}
