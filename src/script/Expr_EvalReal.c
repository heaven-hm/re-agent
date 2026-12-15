/*
 * Project I.G.I. (2000) - decompiled function 004B9660
 *
 * Name      : Expr_EvalReal
 * Module    : script
 * Signature : long double Expr_EvalReal(uint8_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

long double Expr_EvalReal(uint8_t *parameter1)
{
  char *codePointer1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  long double floatValue5;
  long double floatValue6;
  uint32_t unsignedValue7;
  int32_t localValue_20;
  uint8_t localValue_18 [24];

  if (parameter1 != (uint8_t *)0x0) {
    switch(parameter1[1]) {
    case 0:
      switch(*parameter1) {
      case 1:
        return (long double)*(int32_t *)(parameter1 + 8);
      default:
        goto switchTable_004b9688_caseD_7;
      case 3:
        return (long double)*(double *)(parameter1 + 8);
      case 4:
      case 5:
        if (*(int32_t *)(parameter1 + 8) == 0) {
          unsignedValue4 = Script_RefSymbol(*(uint32_t *)(parameter1 + 0x10));
          *(uint32_t *)(parameter1 + 8) = unsignedValue4;
        }
        if ((*(int32_t *)(parameter1 + 8) != 0) &&
           (integerValue3 = *(int32_t *)(*(int32_t *)(parameter1 + 8) + 8), integerValue3 != 0)) {
          integerValue3 = (**(CodePointer **)(integerValue3 + 0x10))
                            (localValue_18,*(uint32_t *)(integerValue3 + 0x18),*(uint32_t *)(parameter1 + 0xc));
          return (long double)*(double *)(integerValue3 + 8);
        }
        if (*(int32_t *)(parameter1 + 0x18) == 0) {
          unsignedValue4 = *(uint32_t *)(parameter1 + 0x24);
          unsignedValue7 = *(uint32_t *)(parameter1 + 0x10);
        }
        else {
          unsignedValue4 = *(uint32_t *)(parameter1 + 0x24);
          unsignedValue7 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x18) + 0x10);
        }
        break;
      case 6:
        floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 8));
        return floatValue5;
      }
      break;
    case 1:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
      floatValue6 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x18));
      return floatValue6 + (long double)(double)floatValue5;
    case 2:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x18));
      floatValue6 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
      return (long double)(double)floatValue5 - floatValue6;
    case 3:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
      return floatValue5;
    case 4:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
      return -floatValue5;
    case 5:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
      floatValue6 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x18));
      return floatValue6 * (long double)(double)floatValue5;
    case 6:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
      if (floatValue5 == (long double)0.0) {
        globalData_00a965a8 = 1;
        return (long double)0.0;
      }
      floatValue6 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x18));
      return floatValue6 / (long double)(double)floatValue5;
    default:
      goto switchTable_004b9688_caseD_7;
    case 0xe:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x18));
      floatValue6 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
      parameter1 = (uint8_t *)(uint32_t)(floatValue6 == (long double)(double)floatValue5);
      return (long double)(int32_t)parameter1;
    case 0xf:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x18));
      floatValue6 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
      parameter1 = (uint8_t *)(uint32_t)(floatValue6 != (long double)(double)floatValue5);
      return (long double)(int32_t)parameter1;
    case 0x10:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x18));
      floatValue6 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
      parameter1 = (uint8_t *)(uint32_t)((long double)(double)floatValue5 < floatValue6);
      return (long double)(int32_t)parameter1;
    case 0x11:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x18));
      floatValue6 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
      parameter1 = (uint8_t *)(uint32_t)(floatValue6 < (long double)(double)floatValue5);
      return (long double)(int32_t)parameter1;
    case 0x12:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x18));
      floatValue6 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
      parameter1 = (uint8_t *)(uint32_t)((long double)(double)floatValue5 <= floatValue6);
      return (long double)(int32_t)parameter1;
    case 0x13:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x18));
      floatValue6 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
      parameter1 = (uint8_t *)(uint32_t)(floatValue6 <= (long double)(double)floatValue5);
      return (long double)(int32_t)parameter1;
    case 0x14:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
      parameter1 = (uint8_t *)(uint32_t)(floatValue5 == (long double)0.0);
      return (long double)(int32_t)parameter1;
    case 0x18:
      Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
      integerValue3 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
      return (long double)integerValue3;
    case 0x19:
      codePointer1 = *(char **)(parameter1 + 0x18);
      if (codePointer1 == (char *)0x0) goto switchTable_004b9688_caseD_7;
      if (*codePointer1 != '\x04') {
        if (*codePointer1 != '\x05') {
          Error_Show(string_Internal_script_error_Invalid_a_00547444,*(uint32_t *)(parameter1 + 0x24));
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        if (*(int32_t *)(codePointer1 + 8) == 0) {
          unsignedValue4 = Script_RefSymbol(*(uint32_t *)(codePointer1 + 0x10));
          *(uint32_t *)(*(int32_t *)(parameter1 + 0x18) + 8) = unsignedValue4;
        }
      }
      integerValue3 = *(int32_t *)(*(int32_t *)(parameter1 + 0x18) + 8);
      if ((integerValue3 != 0) && (pointerValue2 = *(int32_t **)(integerValue3 + 8), pointerValue2 != (int32_t *)0x0)) {
        if (*pointerValue2 == 0) {
          Expr_Assign(*(uint32_t *)(parameter1 + 0x1c),pointerValue2);
          floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
          return floatValue5;
        }
        if (*pointerValue2 == 2) {
          Script_Error(string_Expression_Cannot_assign_to_con_00547414,*(uint32_t *)(parameter1 + 0x24));
          return (long double)0.0;
        }
        Script_Error(string_Syntax_error_in_assignment_line_005473f0,*(uint32_t *)(parameter1 + 0x24));
        return (long double)0.0;
      }
      unsignedValue4 = *(uint32_t *)(parameter1 + 0x24);
      unsignedValue7 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x18) + 0x10);
      break;
    case 0x1b:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x18));
      if (floatValue5 == (long double)0.0) {
        floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
        parameter1 = (uint8_t *)0x0;
        if (floatValue5 == (long double)0.0) goto label_004b9a6e;
      }
      parameter1 = (uint8_t *)0x1;
label_004b9a6e:
      return (long double)(int32_t)parameter1;
    case 0x1c:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x18));
      if (floatValue5 != (long double)0.0) {
        floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
        parameter1 = (uint8_t *)0x1;
        if (floatValue5 != (long double)0.0) goto label_004b9a26;
      }
      parameter1 = (uint8_t *)0x0;
label_004b9a26:
      return (long double)(int32_t)parameter1;
    case 0x1d:
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 8));
      localValue_20 = (int32_t)(int64_t)ROUND(floatValue5);
      if (localValue_20 == 0) {
        floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x1c));
        return floatValue5;
      }
      floatValue5 = (long double)Expr_EvalReal(*(uint32_t *)(parameter1 + 0x18));
      return floatValue5;
    }
    Script_Error(string_Unknown_identifier_s_in_expre_00547478,unsignedValue7,unsignedValue4);
  }
switchTable_004b9688_caseD_7:
  return (long double)0.0;
}
