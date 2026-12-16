/*
 * Project I.G.I. (2000) - decompiled function 004B8CE0
 *
 * Name      : Expr_EvalString
 * Module    : script
 * Signature : char * Expr_EvalString(Expr * e, char * buf, int arg3)
 * Evidence  : CFG gate PASS, structural score 0.429, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

char * Expr_EvalString(Expr * e, char * buf, int arg3)
{
  uint8_t * entry = (uint8_t *)igi_ptr((uintptr_t)(e));
  char * buffer = (char *)igi_ptr((uintptr_t)(buf));
  int32_t size = (int32_t)(arg3);
  int32_t * ptrVal1;
  int32_t intValue2;
  uint32_t uintValue3;
  size_t _Count;
  size_t shortValue4;
  char * charPtr5;
  uint8_t localVar_818 [24];
  uint8_t localVar_800 [2048];

  if (entry == (uint8_t *)0x0) {
    *(uint16_t *)buffer = globalData_005474d8;
    return (char *)((char *)0x0);
  }
  switch(igi_float_bits(entry[1])) {
  case 0u:
    switch(*entry) {
    case 1065353216u:
    case 1077936128u:
      Script_Error(string_Numeric_member_in_string_express_005474a8,*(uint32_t *)(entry + 0x24));
      *(uint16_t *)buffer = globalData_005474d8;
      return (char *)((char *)0x0);
    case 1073741824u:
      charPtr5 = *(char **)(entry + 8);
      shortValue4 = size - 1;
      break;
    case 1082130432u:
    case 1084227584u:
      if (*(int32_t *)(entry + 8) == 0) {
        uintValue3 = Script_RefSymbol((const char *)(uintptr_t)(*(uint32_t *)(entry + 0x10)));
        *(uint32_t *)(entry + 8) = uintValue3;
      }
      if ((*(int32_t *)(entry + 8) == 0) || (intValue2 = *(int32_t *)(*(int32_t *)(entry + 8) + 8), intValue2 == 0))
      {
        if (*(int32_t *)(entry + 0x18) == 0) {
          Script_Error(string_Unknown_identifier_s_in_expre_00547478,*(uint32_t *)(entry + 0x10),
                       *(uint32_t *)(entry + 0x24));
        }
        else {
          Script_Error(string_Unknown_identifier_s_in_expre_00547478,
                       *(uint32_t *)(*(int32_t *)(entry + 0x18) + 0x10),
                       *(uint32_t *)(entry + 0x24));
        }
        goto label_004b8fce;
      }
      shortValue4 = size - 1;
      intValue2 = (**(CodePointer **)(intValue2 + 0x10))
                        (localVar_818,*(uint32_t *)(intValue2 + 0x18),*(uint32_t *)(entry + 0xc));
      charPtr5 = *(char **)(intValue2 + 0x10);
      break;
    case 1086324736u:
      shortValue4 = size - 1;
      charPtr5 = (char *)((char * (*)())Expr_EvalString)(*(uint32_t *)(entry + 8),localVar_800,0x800);
      break;
    default:
      *(uint16_t *)buffer = globalData_005474d8;
      return (char *)((char *)0x0);
    }
    Crt_StringCopyBounded(buffer,charPtr5,shortValue4);
    buffer[size + -1] = '\0';
    return (char *)(buffer);
  case 1065353216u:
    shortValue4 = size - 1;
    _Count = shortValue4;
    charPtr5 = (char *)((char * (*)())Expr_EvalString)(*(uint32_t *)(entry + 0x18),localVar_800,0x800);
    Crt_StringCopyBounded(buffer,charPtr5,_Count);
    charPtr5 = (char *)((char * (*)())Expr_EvalString)(*(uint32_t *)(entry + 0x1c),localVar_800,0x800);
    crt_strncat(buffer,charPtr5,shortValue4);
    buffer[size + -1] = '\0';
    return (char *)(buffer);
  default:
    uintValue3 = *(uint32_t *)(entry + 0x24);
    charPtr5 = string_Syntax_error_in_string_expressio_005473c4;
    break;
  case 0x18:
    ((char * (*)())Expr_EvalString)(*(uint32_t *)(entry + 0x18),buffer,size);
    charPtr5 = (char *)((char * (*)())Expr_EvalString)(*(uint32_t *)(entry + 0x1c),buffer,size);
    return (char *)(charPtr5);
  case 0x19:
    charPtr5 = *(char **)(entry + 0x18);
    if (charPtr5 == (char *)0x0) goto label_004b8fce;
    if (*charPtr5 != '\x04') {
      if (*charPtr5 != '\x05') {
        Error_Show((const char *)(uintptr_t)(string_Internal_script_error_Invalid_a_00547444), *(uint32_t *)(entry + 0x24));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (*(int32_t *)(charPtr5 + 8) == 0) {
        uintValue3 = Script_RefSymbol((const char *)(uintptr_t)(*(uint32_t *)(charPtr5 + 0x10)));
        *(uint32_t *)(*(int32_t *)(entry + 0x18) + 8) = uintValue3;
      }
    }
    intValue2 = *(int32_t *)(*(int32_t *)(entry + 0x18) + 8);
    if ((intValue2 == 0) || (ptrVal1 = *(int32_t **)(intValue2 + 8), ptrVal1 == (int32_t *)0x0)) {
      Script_Error(string_Unknown_identifier_s_in_expre_00547478,
                   *(uint32_t *)(*(int32_t *)(entry + 0x18) + 0x10),*(uint32_t *)(entry + 0x24))
      ;
      goto label_004b8fce;
    }
    if (*ptrVal1 == 0) {
      Expr_Assign((Expr *)(uintptr_t)(*(uint32_t *)(entry + 0x1c)), (ScriptSymbol *)(uintptr_t)(ptrVal1));
      charPtr5 = (char *)((char * (*)())Expr_EvalString)(*(uint32_t *)(entry + 0x1c),buffer,size);
      return (char *)(charPtr5);
    }
    if (*ptrVal1 == 2) {
      uintValue3 = *(uint32_t *)(entry + 0x24);
      charPtr5 = string_Expression_Cannot_assign_to_con_00547414;
    }
    else {
      uintValue3 = *(uint32_t *)(entry + 0x24);
      charPtr5 = string_Syntax_error_in_assignment_line_005473f0;
    }
  }
  Script_Error(charPtr5,uintValue3);
label_004b8fce:
  *(uint16_t *)buffer = globalData_005474d8;
  return (char *)((char *)0x0);

}
