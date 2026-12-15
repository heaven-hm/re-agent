/*
 * Project I.G.I. (2000) - decompiled function 004B9660
 *
 * Name      : Expr_EvalReal
 * Module    : script
 * Signature : long double Expr_EvalReal(uint8_t *arg1)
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

long double Expr_EvalReal(uint8_t *arg1)
{
  char * cPtr1;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint32_t uVal4;
  long double fVal5;
  long double fVal6;
  uint32_t uVal7;
  int32_t local_20;
  uint8_t local_18 [24];

  if (arg1 != (uint8_t *)0x0) {
    switch(igi_float_bits(arg1[1])) {
    case 0u:
      switch(*arg1) {
      case 1065353216u:
        return (long double)*(int32_t *)(arg1 + 8);
      default:
        goto switchTable_004b9688_caseD_7;
      case 1077936128u:
        return (long double)*(double *)(arg1 + 8);
      case 1082130432u:
      case 1084227584u:
        if (*(int32_t *)(arg1 + 8) == 0) {
          uVal4 = Script_RefSymbol(*(uint32_t *)(arg1 + 0x10));
          *(uint32_t *)(arg1 + 8) = uVal4;
        }
        if ((*(int32_t *)(arg1 + 8) != 0) &&
           (iVal3 = *(int32_t *)(*(int32_t *)(arg1 + 8) + 8), iVal3 != 0)) {
          iVal3 = (**(CodePointer **)(iVal3 + 0x10))
                            (local_18,*(uint32_t *)(iVal3 + 0x18),*(uint32_t *)(arg1 + 0xc));
          return (long double)*(double *)(iVal3 + 8);
        }
        if (*(int32_t *)(arg1 + 0x18) == 0) {
          uVal4 = *(uint32_t *)(arg1 + 0x24);
          uVal7 = *(uint32_t *)(arg1 + 0x10);
        }
        else {
          uVal4 = *(uint32_t *)(arg1 + 0x24);
          uVal7 = *(uint32_t *)(*(int32_t *)(arg1 + 0x18) + 0x10);
        }
        break;
      case 1086324736u:
        fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 8));
        return fVal5;
      }
      break;
    case 1065353216u:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
      fVal6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x18));
      return fVal6 + (long double)(double)fVal5;
    case 1073741824u:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x18));
      fVal6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
      return (long double)(double)fVal5 - fVal6;
    case 1077936128u:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
      return fVal5;
    case 1082130432u:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
      return -fVal5;
    case 1084227584u:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
      fVal6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x18));
      return fVal6 * (long double)(double)fVal5;
    case 1086324736u:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
      if (fVal5 == (long double)0.0) {
        globalData_00a965a8 = 1;
        return (long double)0.0;
      }
      fVal6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x18));
      return fVal6 / (long double)(double)fVal5;
    default:
      goto switchTable_004b9688_caseD_7;
    case 0xe:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x18));
      fVal6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
      arg1 = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)(fVal6 == (long double)(double)fVal5));
      return (long double)(int32_t)arg1;
    case 0xf:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x18));
      fVal6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
      arg1 = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)(fVal6 != (long double)(double)fVal5));
      return (long double)(int32_t)arg1;
    case 0x10:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x18));
      fVal6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
      arg1 = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)((long double)(double)fVal5 < fVal6));
      return (long double)(int32_t)arg1;
    case 0x11:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x18));
      fVal6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
      arg1 = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)(fVal6 < (long double)(double)fVal5));
      return (long double)(int32_t)arg1;
    case 0x12:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x18));
      fVal6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
      arg1 = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)((long double)(double)fVal5 <= fVal6));
      return (long double)(int32_t)arg1;
    case 0x13:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x18));
      fVal6 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
      arg1 = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)(fVal6 <= (long double)(double)fVal5));
      return (long double)(int32_t)arg1;
    case 0x14:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
      arg1 = (uint8_t *)(uintptr_t)(int64_t)((uint32_t)(fVal5 == (long double)0.0));
      return (long double)(int32_t)arg1;
    case 0x18:
      Expr_EvalInt(*(uint32_t *)(arg1 + 0x18));
      iVal3 = Expr_EvalInt(*(uint32_t *)(arg1 + 0x1c));
      return (long double)iVal3;
    case 0x19:
      cPtr1 = *(char **)(arg1 + 0x18);
      if (cPtr1 == (char *)0x0) goto switchTable_004b9688_caseD_7;
      if (*cPtr1 != '\x04') {
        if (*cPtr1 != '\x05') {
          Error_Show(string_Internal_script_error_Invalid_a_00547444,*(uint32_t *)(arg1 + 0x24));
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        if (*(int32_t *)(cPtr1 + 8) == 0) {
          uVal4 = Script_RefSymbol(*(uint32_t *)(cPtr1 + 0x10));
          *(uint32_t *)(*(int32_t *)(arg1 + 0x18) + 8) = uVal4;
        }
      }
      iVal3 = *(int32_t *)(*(int32_t *)(arg1 + 0x18) + 8);
      if ((iVal3 != 0) && (ptrVal2 = *(int32_t **)(iVal3 + 8), ptrVal2 != (int32_t *)0x0)) {
        if (*ptrVal2 == 0) {
          Expr_Assign(*(uint32_t *)(arg1 + 0x1c),ptrVal2);
          fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
          return fVal5;
        }
        if (*ptrVal2 == 2) {
          Script_Error(string_Expression_Cannot_assign_to_con_00547414,*(uint32_t *)(arg1 + 0x24));
          return (long double)0.0;
        }
        Script_Error(string_Syntax_error_in_assignment_line_005473f0,*(uint32_t *)(arg1 + 0x24));
        return (long double)0.0;
      }
      uVal4 = *(uint32_t *)(arg1 + 0x24);
      uVal7 = *(uint32_t *)(*(int32_t *)(arg1 + 0x18) + 0x10);
      break;
    case 0x1b:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x18));
      if (fVal5 == (long double)0.0) {
        fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
        arg1 = (uint8_t *)0x0;
        if (fVal5 == (long double)0.0) goto label_004b9a6e;
      }
      arg1 = (uint8_t *)0x1;
label_004b9a6e:
      return (long double)(int32_t)arg1;
    case 0x1c:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x18));
      if (fVal5 != (long double)0.0) {
        fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
        arg1 = (uint8_t *)0x1;
        if (fVal5 != (long double)0.0) goto label_004b9a26;
      }
      arg1 = (uint8_t *)0x0;
label_004b9a26:
      return (long double)(int32_t)arg1;
    case 0x1d:
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 8));
      local_20 = (int32_t)(int64_t)ROUND(fVal5);
      if (local_20 == 0) {
        fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x1c));
        return fVal5;
      }
      fVal5 = (long double)((long double (*)())Expr_EvalReal)(*(uint32_t *)(arg1 + 0x18));
      return fVal5;
    }
    Script_Error(string_Unknown_identifier_s_in_expre_00547478,uVal7,uVal4);
  }
switchTable_004b9688_caseD_7:
  return (long double)0.0;
}
