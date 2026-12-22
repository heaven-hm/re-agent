/*
 * Project I.G.I. (2000) - decompiled function 004855F0
 *
 * Name      : StatusMessage_Run
 * Module    : menu
 * Signature : void StatusMessage_Run(StatusMessage * statusMessage)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusMessage_Run(StatusMessage * statusMessage)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(statusMessage));
  uint32_t uintValue1;
  char expr;
  int32_t get;
  long double floatValue4;

  if (*(char *)(matrix + 0x1d6) != '\0') {
    *(int32_t *)(matrix + 0x1d0) = *(int32_t *)(matrix + 0x1d0) + 1;
  }
  if ((((*(char *)(matrix + 0x1c4) == '\0') || (*(char *)(matrix + 0x1d4) == '\0')) ||
      (*(char *)(matrix + 0x1c5) != '\0')) &&
     (*(int32_t *)(matrix + 0x1c8) + 0xd2 < *(int32_t *)(globalData_00bc2360 + 0x68))) {
    if ((*(char *)(matrix + 0x1c5) != '\0') && (*(char *)(matrix + 0x1d4) != '\0')) {
      Task_Delete((Task *)(uintptr_t)(matrix));
      return;
    }
    expr = VarString_HasExpr((VarString *)(uintptr_t)(matrix + 0x60));
    if ((expr != '\0') || (*(char *)(matrix + 0x1c5) != '\0')) {
      if ((*(char *)(matrix + 0x1c5) == '\0') &&
         (floatValue4 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(matrix + 0x60), (Task *)(uintptr_t)(matrix)), floatValue4 == (long double)0.0)) {
        return;
      }
      get = StatusScreen_Get();
      StatusMessageScreen_AddMessage((StatusMessageScreen *)(uintptr_t)((StatusMessageScreen *)(*(uint32_t *)(uintptr_t)(int64_t)((get + 0x4e4)))), (StatusMessage *)(uintptr_t)((StatusMessage *)0));
      uintValue1 = *(uint32_t *)(globalData_00bc2360 + 0x68);
      *(uint8_t *)(matrix + 0x1d4) = 1;
      *(uint32_t *)(matrix + 0x1c8) = uintValue1;
    }
  }
  return;

}
