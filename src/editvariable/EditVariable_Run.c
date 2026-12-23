/*
 * Project I.G.I. (2000) - decompiled function 004889B0
 *
 * Name      : EditVariable_Run
 * Module    : editvariable
 * Signature : void EditVariable_Run(EditVariable * edit_variable)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editvariable.h"

void EditVariable_Run(EditVariable * edit_variable)
{
  int32_t variable_address = (int32_t)igi_guest_addr((const void *)(edit_variable));
  char has_expression;
  long double expression_value;
  int32_t rounded_value;

  has_expression = VarString_HasExpr((VarString *)(uintptr_t)(variable_address + 0x38));
  if (has_expression != '\0') {
    expression_value = (long double)VarString_EvalReal((VarString *)(uintptr_t)(variable_address + 0x38), (Task *)(uintptr_t)(variable_address));
    rounded_value = (int32_t)(int64_t)ROUND(expression_value);
    *(int32_t *)(variable_address + 0xd8) = *(int32_t *)(variable_address + 0xd8) + rounded_value;
  }
  has_expression = VarString_HasExpr((VarString *)(uintptr_t)(variable_address + 0x88));
  if (has_expression != '\0') {
    expression_value = (long double)VarString_EvalReal((VarString *)(uintptr_t)(variable_address + 0x88), (Task *)(uintptr_t)(variable_address));
    rounded_value = (int32_t)(int64_t)ROUND(expression_value);
    *(int32_t *)(variable_address + 0xd8) = *(int32_t *)(variable_address + 0xd8) - rounded_value;
  }
  return;

}
