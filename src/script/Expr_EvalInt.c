/*
 * Project I.G.I. (2000) - decompiled function 004B9120
 *
 * Name      : Expr_EvalInt
 * Module    : script
 * Signature : int Expr_EvalInt(Expr * e)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Expr_EvalInt(Expr * e)
{
  uint8_t * entry = (uint8_t *)igi_ptr((uintptr_t)(e));
  char * charPtr1;
  int32_t * ptrVal2;
  uint8_t byteValue3;
  uint32_t * uintPtr4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  int32_t intValue8;
  uint32_t uintValue9;
  uint32_t uintValue10;
  uint32_t localVar_20;
  uint8_t localVar_18 [24];

  if (entry == (uint8_t *)0x0) {
    return (int)(0);
  }
  switch(igi_float_bits(entry[1])) {
  case 0u:
    switch(*entry) {
    case 1065353216u:
      return (int)(*(uint32_t *)(entry + 8));
    default:
      goto switchTable_004b913e_caseD_7;
    case 1077936128u:
      localVar_20 = (uint32_t)(int64_t)ROUND(*(double *)(entry + 8));
      return (int)(localVar_20);
    case 1082130432u:
    case 1084227584u:
      if (*(int32_t *)(entry + 8) == 0) {
        uintValue9 = Script_RefSymbol((const char *)(uintptr_t)(*(uint32_t *)(entry + 0x10)));
        *(uint32_t *)(entry + 8) = uintValue9;
      }
      if ((*(int32_t *)(entry + 8) != 0) && (intValue5 = *(int32_t *)(*(int32_t *)(entry + 8) + 8), intValue5 != 0))
      {
        uintPtr4 = (uint32_t *)(**(CodePointer **)(intValue5 + 0x10))
                                   (localVar_18,*(uint32_t *)(intValue5 + 0x18),
                                    *(uint32_t *)(entry + 0xc));
        return (int)(*uintPtr4);
      }
      if (*(int32_t *)(entry + 0x18) == 0) {
        uintValue9 = *(uint32_t *)(entry + 0x24);
        uintValue10 = *(uint32_t *)(entry + 0x10);
      }
      else {
        uintValue9 = *(uint32_t *)(entry + 0x24);
        uintValue10 = *(uint32_t *)(*(int32_t *)(entry + 0x18) + 0x10);
      }
      break;
    case 1086324736u:
      uintValue6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 8));
      return (int)(uintValue6);
    }
    break;
  case 1065353216u:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    intValue8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)(intValue8 + intValue5);
  case 1073741824u:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    intValue8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)(intValue8 - intValue5);
  case 1077936128u:
    uintValue6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    return (int)(uintValue6);
  case 1082130432u:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    return (int)(-intValue5);
  case 1084227584u:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    intValue8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)(intValue8 * intValue5);
  case 1086324736u:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    if (intValue5 == 0) {
      globalData_00a965a8 = 1;
      return (int)(0);
    }
    intValue8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)(intValue8 / intValue5);
  default:
    goto switchTable_004b913e_caseD_7;
  case 1090519040u:
    uintValue6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    uintValue7 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)(uintValue7 | uintValue6);
  case 1091567616u:
    uintValue6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    uintValue7 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)(uintValue7 ^ uintValue6);
  case 1092616192u:
    uintValue6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    uintValue7 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)(uintValue7 & uintValue6);
  case 0xb:
    byteValue3 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)(intValue5 << (byteValue3 & 0x1f));
  case 0xc:
    byteValue3 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)(intValue5 >> (byteValue3 & 0x1f));
  case 0xd:
    uintValue6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    return (int)(~uintValue6);
  case 0xe:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    intValue8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)((uint32_t)(intValue8 == intValue5));
  case 0xf:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    intValue8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)((uint32_t)(intValue8 != intValue5));
  case 0x10:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    intValue8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)((uint32_t)(intValue8 < intValue5));
  case 0x11:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    intValue8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)((uint32_t)(intValue5 < intValue8));
  case 0x12:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    intValue8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)((uint32_t)(intValue8 <= intValue5));
  case 0x13:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    intValue8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)((uint32_t)(intValue5 <= intValue8));
  case 0x14:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    return (int)((uint32_t)(intValue5 == 0));
  case 0x18:
    ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    uintValue6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    return (int)(uintValue6);
  case 0x19:
    charPtr1 = *(char **)(entry + 0x18);
    if (charPtr1 == (char *)0x0) {
label_004b95b1:
      Error_Show((const char *)(uintptr_t)(string_Internal_script_error_Invalid_a_00547444), *(uint32_t *)(entry + 0x24));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (*charPtr1 != '\x04') {
      if (*charPtr1 != '\x05') goto label_004b95b1;
      if (*(int32_t *)(charPtr1 + 8) == 0) {
        uintValue9 = Script_RefSymbol((const char *)(uintptr_t)(*(uint32_t *)(charPtr1 + 0x10)));
        *(uint32_t *)(*(int32_t *)(entry + 0x18) + 8) = uintValue9;
      }
    }
    intValue5 = *(int32_t *)(*(int32_t *)(entry + 0x18) + 8);
    if ((intValue5 != 0) && (ptrVal2 = *(int32_t **)(intValue5 + 8), ptrVal2 != (int32_t *)0x0)) {
      if (*ptrVal2 == 0) {
        Expr_Assign((Expr *)(uintptr_t)(*(uint32_t *)(entry + 0x1c)), (ScriptSymbol *)(uintptr_t)(ptrVal2));
        uintValue6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
        return (int)(uintValue6);
      }
      if (*ptrVal2 == 2) {
        Script_Error(string_Expression_Cannot_assign_to_con_00547414,*(uint32_t *)(entry + 0x24));
        return (int)(0);
      }
      Script_Error(string_Syntax_error_in_assignment_line_005473f0,*(uint32_t *)(entry + 0x24));
      return (int)(0);
    }
    uintValue9 = *(uint32_t *)(entry + 0x24);
    uintValue10 = *(uint32_t *)(*(int32_t *)(entry + 0x18) + 0x10);
    break;
  case 0x1b:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    if ((intValue5 == 0) && (intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c)), intValue5 == 0)) {
      return (int)(0);
    }
    return (int)(1);
  case 0x1c:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    if (intValue5 == 0) {
      return (int)(0);
    }
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
    if (intValue5 == 0) {
      return (int)(0);
    }
    return (int)(1);
  case 0x1d:
    intValue5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 8));
    if (intValue5 == 0) {
      uintValue6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x1c));
      return (int)(uintValue6);
    }
    uintValue6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(entry + 0x18));
    return (int)(uintValue6);
  }
  Script_Error(string_Unknown_identifier_s_in_expre_00547478,uintValue10,uintValue9);
switchTable_004b913e_caseD_7:
  return (int)(0);

}
