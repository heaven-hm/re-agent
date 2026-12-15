/*
 * Project I.G.I. (2000) - decompiled function 004BD080
 *
 * Name      : Qvm_Run
 * Module    : qtask
 * Signature : int32_t Qvm_Run(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int32_t Qvm_Run(int32_t *parameter1)
{
  char *codePointer1;

  parameter1[5] = 0;
  parameter1[7] = parameter1[3];
  parameter1[6] = parameter1[2];
  parameter1[0xb] = 0;
  parameter1[8] = 0;
  parameter1[4] = 0;
  Qvm_Execute_004BCFD0(parameter1);
  if (parameter1[8] == 0) {
    return 0;
  }
  switch(parameter1[8]) {
  case 1:
    codePointer1 = string_Stack_underflow_00547c10;
    break;
  case 2:
    codePointer1 = string_Stack_overflow_00547c00;
    break;
  case 3:
    codePointer1 = string_Internal_error_read_BUG_00547b98;
    break;
  default:
    codePointer1 = string_Undefined_error_00547ac8;
    break;
  case 5:
    codePointer1 = string_Illegal_instruction_00547bdc;
    break;
  case 6:
    codePointer1 = string_Illegal_operand_s_for_instructi_00547bb8;
    break;
  case 7:
    Game_DataSymbolLoad(parameter1 + 0x9a,string_Unknown_identifier_s_00547b80,parameter1 + 0x1a);
    Qvm_DumpStack(parameter1);
    return parameter1[8];
  case 8:
    codePointer1 = string_Identifier_not_a_variable_00547b64;
    break;
  case 9:
    codePointer1 = string_Identifier_not_a_function_00547b48;
    break;
  case 10:
    codePointer1 = string_No_function_on_stack_00547b30;
    break;
  case 0xb:
    codePointer1 = string_Syntax_error_00547bf0;
    break;
  case 0xd:
    Game_DataSymbolLoad(parameter1 + 0x9a,string_Function_argument_overflow_d_a_00547ad8,
                        *(uint32_t *)(*parameter1 + 1 + parameter1[4]));
    Qvm_DumpStack(parameter1);
    return parameter1[8];
  case 0xe:
    codePointer1 = string_Datablock_not_present_00547b04;
    break;
  case 0xf:
    codePointer1 = string_Index_out_of_range_00547b1c;
  }
  Game_DataSymbolLoad(parameter1 + 0x9a,codePointer1);
  Qvm_DumpStack(parameter1);
  return parameter1[8];
}
