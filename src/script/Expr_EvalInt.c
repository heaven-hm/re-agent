/*
 * Project I.G.I. (2000) - decompiled function 004B9120
 *
 * Name      : Expr_EvalInt
 * Module    : script
 * Signature : uint32_t Expr_EvalInt(uint8_t *arg1)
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

uint32_t Expr_EvalInt(uint8_t *arg1)
{
  char * cPtr1;
  int32_t * ptrVal2;
  uint8_t bVal3;
  uint32_t * uPtr4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  int32_t iVal8;
  uint32_t uVal9;
  uint32_t uVal10;
  uint32_t local_20;
  uint8_t local_18 [24];

  if (arg1 == (uint8_t *)0x0) {
    return 0;
  }
  switch(igi_float_bits(arg1[1])) {
  case 0u:
    switch(*arg1) {
    case 1065353216u:
      return *(uint32_t *)(arg1 + 8);
    default:
      goto switchTable_004b913e_caseD_7;
    case 1077936128u:
      local_20 = (uint32_t)(int64_t)ROUND(*(double *)(arg1 + 8));
      return local_20;
    case 1082130432u:
    case 1084227584u:
      if (*(int32_t *)(arg1 + 8) == 0) {
        uVal9 = Script_RefSymbol(*(uint32_t *)(arg1 + 0x10));
        *(uint32_t *)(arg1 + 8) = uVal9;
      }
      if ((*(int32_t *)(arg1 + 8) != 0) && (iVal5 = *(int32_t *)(*(int32_t *)(arg1 + 8) + 8), iVal5 != 0))
      {
        uPtr4 = (uint32_t *)(**(CodePointer **)(iVal5 + 0x10))
                                   (local_18,*(uint32_t *)(iVal5 + 0x18),
                                    *(uint32_t *)(arg1 + 0xc));
        return *uPtr4;
      }
      if (*(int32_t *)(arg1 + 0x18) == 0) {
        uVal9 = *(uint32_t *)(arg1 + 0x24);
        uVal10 = *(uint32_t *)(arg1 + 0x10);
      }
      else {
        uVal9 = *(uint32_t *)(arg1 + 0x24);
        uVal10 = *(uint32_t *)(*(int32_t *)(arg1 + 0x18) + 0x10);
      }
      break;
    case 1086324736u:
      uVal6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 8));
      return uVal6;
    }
    break;
  case 1065353216u:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    iVal8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return iVal8 + iVal5;
  case 1073741824u:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    iVal8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return iVal8 - iVal5;
  case 1077936128u:
    uVal6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    return uVal6;
  case 1082130432u:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    return -iVal5;
  case 1084227584u:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    iVal8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return iVal8 * iVal5;
  case 1086324736u:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    if (iVal5 == 0) {
      globalData_00a965a8 = 1;
      return 0;
    }
    iVal8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return iVal8 / iVal5;
  default:
    goto switchTable_004b913e_caseD_7;
  case 1090519040u:
    uVal6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    uVal7 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return uVal7 | uVal6;
  case 1091567616u:
    uVal6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    uVal7 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return uVal7 ^ uVal6;
  case 1092616192u:
    uVal6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    uVal7 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return uVal7 & uVal6;
  case 0xb:
    bVal3 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return iVal5 << (bVal3 & 0x1f);
  case 0xc:
    bVal3 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return iVal5 >> (bVal3 & 0x1f);
  case 0xd:
    uVal6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    return ~uVal6;
  case 0xe:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    iVal8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return (uint32_t)(iVal8 == iVal5);
  case 0xf:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    iVal8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return (uint32_t)(iVal8 != iVal5);
  case 0x10:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    iVal8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return (uint32_t)(iVal8 < iVal5);
  case 0x11:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    iVal8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return (uint32_t)(iVal5 < iVal8);
  case 0x12:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    iVal8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return (uint32_t)(iVal8 <= iVal5);
  case 0x13:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    iVal8 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return (uint32_t)(iVal5 <= iVal8);
  case 0x14:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    return (uint32_t)(iVal5 == 0);
  case 0x18:
    ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    uVal6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    return uVal6;
  case 0x19:
    cPtr1 = *(char **)(arg1 + 0x18);
    if (cPtr1 == (char *)0x0) {
label_004b95b1:
      Error_Show(string_Internal_script_error_Invalid_a_00547444,*(uint32_t *)(arg1 + 0x24));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (*cPtr1 != '\x04') {
      if (*cPtr1 != '\x05') goto label_004b95b1;
      if (*(int32_t *)(cPtr1 + 8) == 0) {
        uVal9 = Script_RefSymbol(*(uint32_t *)(cPtr1 + 0x10));
        *(uint32_t *)(*(int32_t *)(arg1 + 0x18) + 8) = uVal9;
      }
    }
    iVal5 = *(int32_t *)(*(int32_t *)(arg1 + 0x18) + 8);
    if ((iVal5 != 0) && (ptrVal2 = *(int32_t **)(iVal5 + 8), ptrVal2 != (int32_t *)0x0)) {
      if (*ptrVal2 == 0) {
        Expr_Assign(*(uint32_t *)(arg1 + 0x1c),ptrVal2);
        uVal6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
        return uVal6;
      }
      if (*ptrVal2 == 2) {
        Script_Error(string_Expression_Cannot_assign_to_con_00547414,*(uint32_t *)(arg1 + 0x24));
        return 0;
      }
      Script_Error(string_Syntax_error_in_assignment_line_005473f0,*(uint32_t *)(arg1 + 0x24));
      return 0;
    }
    uVal9 = *(uint32_t *)(arg1 + 0x24);
    uVal10 = *(uint32_t *)(*(int32_t *)(arg1 + 0x18) + 0x10);
    break;
  case 0x1b:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    if ((iVal5 == 0) && (iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c)), iVal5 == 0)) {
      return 0;
    }
    return 1;
  case 0x1c:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    if (iVal5 == 0) {
      return 0;
    }
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
    if (iVal5 == 0) {
      return 0;
    }
    return 1;
  case 0x1d:
    iVal5 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 8));
    if (iVal5 == 0) {
      uVal6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x1c));
      return uVal6;
    }
    uVal6 = ((uint32_t (*)())Expr_EvalInt)(*(uint32_t *)(arg1 + 0x18));
    return uVal6;
  }
  Script_Error(string_Unknown_identifier_s_in_expre_00547478,uVal10,uVal9);
switchTable_004b913e_caseD_7:
  return 0;
}
