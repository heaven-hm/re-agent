/*
 * Project I.G.I. (2000) - decompiled function 004BD080
 *
 * Name      : Qvm_Run
 * Module    : qtask
 * Signature : int Qvm_Run(Qvm * vm)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int Qvm_Run(Qvm * vm)
{
  int32_t * virtualMachine = (int32_t *)igi_ptr((uintptr_t)(vm));
  char * charPtr1;

  virtualMachine[5] = 0;
  virtualMachine[7] = virtualMachine[3];
  virtualMachine[6] = virtualMachine[2];
  virtualMachine[0xb] = 0;
  virtualMachine[8] = 0;
  virtualMachine[4] = 0;
  Qvm_Execute((Qvm *)(uintptr_t)(virtualMachine));
  if (virtualMachine[8] == 0) {
    return (int)(0);
  }
  switch(igi_float_bits(virtualMachine[8])) {
  case 1065353216u:
    charPtr1 = string_Stack_underflow_00547c10;
    break;
  case 1073741824u:
    charPtr1 = string_Stack_overflow_00547c00;
    break;
  case 1077936128u:
    charPtr1 = string_Internal_error_read_BUG_00547b98;
    break;
  default:
    charPtr1 = string_Undefined_error_00547ac8;
    break;
  case 1084227584u:
    charPtr1 = string_Illegal_instruction_00547bdc;
    break;
  case 1086324736u:
    charPtr1 = string_Illegal_operand_s_for_instructi_00547bb8;
    break;
  case 1088421888u:
    Game_DataSymbolLoad(virtualMachine + 0x9a,string_Unknown_identifier_s_00547b80,virtualMachine + 0x1a);
    Qvm_DumpStack((Qvm *)(uintptr_t)(virtualMachine));
    return (int)(virtualMachine[8]);
  case 1090519040u:
    charPtr1 = string_Identifier_not_a_variable_00547b64;
    break;
  case 1091567616u:
    charPtr1 = string_Identifier_not_a_function_00547b48;
    break;
  case 1092616192u:
    charPtr1 = string_No_function_on_stack_00547b30;
    break;
  case 0xb:
    charPtr1 = string_Syntax_error_00547bf0;
    break;
  case 0xd:
    Game_DataSymbolLoad(virtualMachine + 0x9a,string_Function_argument_overflow_d_a_00547ad8,
                        *((uint32_t *)igi_ptr((uintptr_t)((*virtualMachine + 1 + virtualMachine[4])))));
    Qvm_DumpStack((Qvm *)(uintptr_t)(virtualMachine));
    return (int)(virtualMachine[8]);
  case 0xe:
    charPtr1 = string_Datablock_not_present_00547b04;
    break;
  case 0xf:
    charPtr1 = string_Index_out_of_range_00547b1c;
  }
  Game_DataSymbolLoad(virtualMachine + 0x9a,charPtr1);
  Qvm_DumpStack((Qvm *)(uintptr_t)(virtualMachine));
  return (int)(virtualMachine[8]);

}
