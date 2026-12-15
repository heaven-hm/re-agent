/*
 * Project I.G.I. (2000) - decompiled function 004B9120
 *
 * Name      : Expr_EvalInt
 * Module    : script
 * Signature : uint32_t Expr_EvalInt(uint8_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Expr_EvalInt(uint8_t *parameter1)
{
  char *codePointer1;
  int32_t *pointerValue2;
  uint8_t byteValue3;
  uint32_t *unsignedPointer4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  uint32_t localValue_20;
  uint8_t localValue_18 [24];

  if (parameter1 == (uint8_t *)0x0) {
    return 0;
  }
  switch(parameter1[1]) {
  case 0:
    switch(*parameter1) {
    case 1:
      return *(uint32_t *)(parameter1 + 8);
    default:
      goto switchTable_004b913e_caseD_7;
    case 3:
      localValue_20 = (uint32_t)(int64_t)ROUND(*(double *)(parameter1 + 8));
      return localValue_20;
    case 4:
    case 5:
      if (*(int32_t *)(parameter1 + 8) == 0) {
        unsignedValue9 = Script_RefSymbol(*(uint32_t *)(parameter1 + 0x10));
        *(uint32_t *)(parameter1 + 8) = unsignedValue9;
      }
      if ((*(int32_t *)(parameter1 + 8) != 0) && (integerValue5 = *(int32_t *)(*(int32_t *)(parameter1 + 8) + 8), integerValue5 != 0))
      {
        unsignedPointer4 = (uint32_t *)(**(CodePointer **)(integerValue5 + 0x10))
                                   (localValue_18,*(uint32_t *)(integerValue5 + 0x18),
                                    *(uint32_t *)(parameter1 + 0xc));
        return *unsignedPointer4;
      }
      if (*(int32_t *)(parameter1 + 0x18) == 0) {
        unsignedValue9 = *(uint32_t *)(parameter1 + 0x24);
        unsignedValue10 = *(uint32_t *)(parameter1 + 0x10);
      }
      else {
        unsignedValue9 = *(uint32_t *)(parameter1 + 0x24);
        unsignedValue10 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x18) + 0x10);
      }
      break;
    case 6:
      unsignedValue6 = Expr_EvalInt(*(uint32_t *)(parameter1 + 8));
      return unsignedValue6;
    }
    break;
  case 1:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    integerValue8 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return integerValue8 + integerValue5;
  case 2:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    integerValue8 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return integerValue8 - integerValue5;
  case 3:
    unsignedValue6 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    return unsignedValue6;
  case 4:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    return -integerValue5;
  case 5:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    integerValue8 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return integerValue8 * integerValue5;
  case 6:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    if (integerValue5 == 0) {
      globalData_00a965a8 = 1;
      return 0;
    }
    integerValue8 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return integerValue8 / integerValue5;
  default:
    goto switchTable_004b913e_caseD_7;
  case 8:
    unsignedValue6 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    unsignedValue7 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return unsignedValue7 | unsignedValue6;
  case 9:
    unsignedValue6 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    unsignedValue7 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return unsignedValue7 ^ unsignedValue6;
  case 10:
    unsignedValue6 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    unsignedValue7 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return unsignedValue7 & unsignedValue6;
  case 0xb:
    byteValue3 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return integerValue5 << (byteValue3 & 0x1f);
  case 0xc:
    byteValue3 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return integerValue5 >> (byteValue3 & 0x1f);
  case 0xd:
    unsignedValue6 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    return ~unsignedValue6;
  case 0xe:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    integerValue8 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return (uint32_t)(integerValue8 == integerValue5);
  case 0xf:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    integerValue8 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return (uint32_t)(integerValue8 != integerValue5);
  case 0x10:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    integerValue8 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return (uint32_t)(integerValue8 < integerValue5);
  case 0x11:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    integerValue8 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return (uint32_t)(integerValue5 < integerValue8);
  case 0x12:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    integerValue8 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return (uint32_t)(integerValue8 <= integerValue5);
  case 0x13:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    integerValue8 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return (uint32_t)(integerValue5 <= integerValue8);
  case 0x14:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    return (uint32_t)(integerValue5 == 0);
  case 0x18:
    Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    unsignedValue6 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    return unsignedValue6;
  case 0x19:
    codePointer1 = *(char **)(parameter1 + 0x18);
    if (codePointer1 == (char *)0x0) {
label_004b95b1:
      Error_Show(string_Internal_script_error_Invalid_a_00547444,*(uint32_t *)(parameter1 + 0x24));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (*codePointer1 != '\x04') {
      if (*codePointer1 != '\x05') goto label_004b95b1;
      if (*(int32_t *)(codePointer1 + 8) == 0) {
        unsignedValue9 = Script_RefSymbol(*(uint32_t *)(codePointer1 + 0x10));
        *(uint32_t *)(*(int32_t *)(parameter1 + 0x18) + 8) = unsignedValue9;
      }
    }
    integerValue5 = *(int32_t *)(*(int32_t *)(parameter1 + 0x18) + 8);
    if ((integerValue5 != 0) && (pointerValue2 = *(int32_t **)(integerValue5 + 8), pointerValue2 != (int32_t *)0x0)) {
      if (*pointerValue2 == 0) {
        Expr_Assign(*(uint32_t *)(parameter1 + 0x1c),pointerValue2);
        unsignedValue6 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
        return unsignedValue6;
      }
      if (*pointerValue2 == 2) {
        Script_Error(string_Expression_Cannot_assign_to_con_00547414,*(uint32_t *)(parameter1 + 0x24));
        return 0;
      }
      Script_Error(string_Syntax_error_in_assignment_line_005473f0,*(uint32_t *)(parameter1 + 0x24));
      return 0;
    }
    unsignedValue9 = *(uint32_t *)(parameter1 + 0x24);
    unsignedValue10 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x18) + 0x10);
    break;
  case 0x1b:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    if ((integerValue5 == 0) && (integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c)), integerValue5 == 0)) {
      return 0;
    }
    return 1;
  case 0x1c:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    if (integerValue5 == 0) {
      return 0;
    }
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
    if (integerValue5 == 0) {
      return 0;
    }
    return 1;
  case 0x1d:
    integerValue5 = Expr_EvalInt(*(uint32_t *)(parameter1 + 8));
    if (integerValue5 == 0) {
      unsignedValue6 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x1c));
      return unsignedValue6;
    }
    unsignedValue6 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0x18));
    return unsignedValue6;
  }
  Script_Error(string_Unknown_identifier_s_in_expre_00547478,unsignedValue10,unsignedValue9);
switchTable_004b913e_caseD_7:
  return 0;
}
