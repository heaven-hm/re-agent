/*
 * Project I.G.I. (2000) - decompiled function 004B9660
 *
 * Name      : Expr_EvalReal
 * Module    : script
 * Signature : long double Expr_EvalReal(Expr * e)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

long double Expr_EvalReal(Expr * e)
{
  uint8_t * entry = (uint8_t *)igi_ptr((uintptr_t)(e));
  char * charPtr1;
  int32_t * ptrVal2;
  int32_t intValue3;
  uint32_t uintValue4;
  long double floatValue5;
  long double floatValue6;
  uint32_t uintValue7;
  int32_t localVar_20;
  uint8_t localVar_18 [24];

  if (entry != (uint8_t *)0x0) {
    switch(igi_float_bits(entry[1])) {
    case 0u:
      switch(*entry) {
      case 1065353216u:
        return (long double)((long double)*(int32_t *)(entry + 8));
      default:
        goto switchTable_004b9688_caseD_7;
      case 1077936128u:
        return (long double)((long double)*(double *)(entry + 8));
      case 1082130432u:
      case 1084227584u:
        if (*(int32_t *)(entry + 8) == 0) {
          uintValue4 = Script_RefSymbol((const char *)(uintptr_t)(*(uint32_t *)(entry + 0x10)));
          *(uint32_t *)(entry + 8) = uintValue4;
        }
        if ((*(int32_t *)(entry + 8) != 0) &&
           (intValue3 = *(int32_t *)(*(int32_t *)(entry + 8) + 8), intValue3 != 0)) {
          intValue3 = (**(CodePointer **)(intValue3 + 0x10))
                            (localVar_18,*(uint32_t *)(intValue3 + 0x18),*(uint32_t *)(entry + 0xc));
          return (long double)((long double)*(double *)(intValue3 + 8));
        }
        if (*(int32_t *)(entry + 0x18) == 0) {
          uintValue4 = *(uint32_t *)(entry + 0x24);
          uintValue7 = *(uint32_t *)(entry + 0x10);
        }
        else {
          uintValue4 = *(uint32_t *)(entry + 0x24);
          uintValue7 = *(uint32_t *)(*(int32_t *)(entry + 0x18) + 0x10);
        }
        break;
      case 1086324736u:
        floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 8));
        return (long double)(floatValue5);
      }
      break;
    case 1065353216u:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
      floatValue6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x18));
      return (long double)(floatValue6 + (long double)(double)floatValue5);
    case 1073741824u:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x18));
      floatValue6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
      return (long double)((long double)(double)floatValue5 - floatValue6);
    case 1077936128u:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
      return (long double)(floatValue5);
    case 1082130432u:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
      return (long double)(-floatValue5);
    case 1084227584u:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
      floatValue6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x18));
      return (long double)(floatValue6 * (long double)(double)floatValue5);
    case 1086324736u:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
      if (floatValue5 == (long double)0.0) {
        globalData_00a965a8 = 1;
        return (long double)((long double)0.0);
      }
      floatValue6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x18));
      return (long double)(floatValue6 / (long double)(double)floatValue5);
    default:
      goto switchTable_004b9688_caseD_7;
    case 0xe:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x18));
      floatValue6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
      entry = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)(floatValue6 == (long double)(double)floatValue5));
      return (long double)((long double)(int32_t)entry);
    case 0xf:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x18));
      floatValue6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
      entry = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)(floatValue6 != (long double)(double)floatValue5));
      return (long double)((long double)(int32_t)entry);
    case 0x10:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x18));
      floatValue6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
      entry = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)((long double)(double)floatValue5 < floatValue6));
      return (long double)((long double)(int32_t)entry);
    case 0x11:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x18));
      floatValue6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
      entry = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)(floatValue6 < (long double)(double)floatValue5));
      return (long double)((long double)(int32_t)entry);
    case 0x12:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x18));
      floatValue6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
      entry = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)((long double)(double)floatValue5 <= floatValue6));
      return (long double)((long double)(int32_t)entry);
    case 0x13:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x18));
      floatValue6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
      entry = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)(floatValue6 <= (long double)(double)floatValue5));
      return (long double)((long double)(int32_t)entry);
    case 0x14:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
      entry = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)(floatValue5 == (long double)0.0));
      return (long double)((long double)(int32_t)entry);
    case 0x18:
      Expr_EvalInt((Expr *)(uintptr_t)(*(uint32_t *)(entry + 0x18)));
      intValue3 = Expr_EvalInt((Expr *)(uintptr_t)(*(uint32_t *)(entry + 0x1c)));
      return (long double)((long double)intValue3);
    case 0x19:
      charPtr1 = *(char **)(entry + 0x18);
      if (charPtr1 == (char *)0x0) goto switchTable_004b9688_caseD_7;
      if (*charPtr1 != '\x04') {
        if (*charPtr1 != '\x05') {
          Error_Show((const char *)(uintptr_t)(string_Internal_script_error_Invalid_a_00547444), *(uint32_t *)(entry + 0x24));
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        if (*(int32_t *)(charPtr1 + 8) == 0) {
          uintValue4 = Script_RefSymbol((const char *)(uintptr_t)(*(uint32_t *)(charPtr1 + 0x10)));
          *(uint32_t *)(*(int32_t *)(entry + 0x18) + 8) = uintValue4;
        }
      }
      intValue3 = *(int32_t *)(*(int32_t *)(entry + 0x18) + 8);
      if ((intValue3 != 0) && (ptrVal2 = *(int32_t **)(intValue3 + 8), ptrVal2 != (int32_t *)0x0)) {
        if (*ptrVal2 == 0) {
          Expr_Assign((Expr *)(uintptr_t)(*(uint32_t *)(entry + 0x1c)), (ScriptSymbol *)(uintptr_t)(ptrVal2));
          floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
          return (long double)(floatValue5);
        }
        if (*ptrVal2 == 2) {
          Script_Error(string_Expression_Cannot_assign_to_con_00547414,*(uint32_t *)(entry + 0x24));
          return (long double)((long double)0.0);
        }
        Script_Error(string_Syntax_error_in_assignment_line_005473f0,*(uint32_t *)(entry + 0x24));
        return (long double)((long double)0.0);
      }
      uintValue4 = *(uint32_t *)(entry + 0x24);
      uintValue7 = *(uint32_t *)(*(int32_t *)(entry + 0x18) + 0x10);
      break;
    case 0x1b:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x18));
      if (floatValue5 == (long double)0.0) {
        floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
        entry = (uint8_t *)0x0;
        if (floatValue5 == (long double)0.0) goto label_004b9a6e;
      }
      entry = (uint8_t *)0x1;
label_004b9a6e:
      return (long double)((long double)(int32_t)entry);
    case 0x1c:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x18));
      if (floatValue5 != (long double)0.0) {
        floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
        entry = (uint8_t *)0x1;
        if (floatValue5 != (long double)0.0) goto label_004b9a26;
      }
      entry = (uint8_t *)0x0;
label_004b9a26:
      return (long double)((long double)(int32_t)entry);
    case 0x1d:
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 8));
      localVar_20 = (int32_t)(int64_t)ROUND(floatValue5);
      if (localVar_20 == 0) {
        floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x1c));
        return (long double)(floatValue5);
      }
      floatValue5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(entry + 0x18));
      return (long double)(floatValue5);
    }
    Script_Error(string_Unknown_identifier_s_in_expre_00547478,uintValue7,uintValue4);
  }
switchTable_004b9688_caseD_7:
  return (long double)((long double)0.0);

}
