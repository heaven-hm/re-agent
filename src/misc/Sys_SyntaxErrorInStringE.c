/*
 * Project I.G.I. (2000) - decompiled function 004B8CE0
 *
 * Name      : Sys_SyntaxErrorInStringE
 * Module    : misc
 * Signature : char * Sys_SyntaxErrorInStringE(uint8_t *parameter1,char *parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 0.429, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

char * Sys_SyntaxErrorInStringE(uint8_t *parameter1,char *parameter2,int32_t parameter3)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  size_t _Count;
  size_t shortValue4;
  char *codePointer5;
  uint8_t localValue_818 [24];
  uint8_t localValue_800 [2048];

  if (parameter1 == (uint8_t *)0x0) {
    *(uint16_t *)parameter2 = globalData_005474d8;
    return (char *)0x0;
  }
  switch(parameter1[1]) {
  case 0:
    switch(*parameter1) {
    case 1:
    case 3:
      Script_Error(string_Numeric_member_in_string_express_005474a8,*(uint32_t *)(parameter1 + 0x24));
      *(uint16_t *)parameter2 = globalData_005474d8;
      return (char *)0x0;
    case 2:
      codePointer5 = *(char **)(parameter1 + 8);
      shortValue4 = parameter3 - 1;
      break;
    case 4:
    case 5:
      if (*(int32_t *)(parameter1 + 8) == 0) {
        unsignedValue3 = Script_RefSymbol(*(uint32_t *)(parameter1 + 0x10));
        *(uint32_t *)(parameter1 + 8) = unsignedValue3;
      }
      if ((*(int32_t *)(parameter1 + 8) == 0) || (integerValue2 = *(int32_t *)(*(int32_t *)(parameter1 + 8) + 8), integerValue2 == 0))
      {
        if (*(int32_t *)(parameter1 + 0x18) == 0) {
          Script_Error(string_Unknown_identifier_s_in_expre_00547478,*(uint32_t *)(parameter1 + 0x10),
                       *(uint32_t *)(parameter1 + 0x24));
        }
        else {
          Script_Error(string_Unknown_identifier_s_in_expre_00547478,
                       *(uint32_t *)(*(int32_t *)(parameter1 + 0x18) + 0x10),
                       *(uint32_t *)(parameter1 + 0x24));
        }
        goto label_004b8fce;
      }
      shortValue4 = parameter3 - 1;
      integerValue2 = (**(CodePointer **)(integerValue2 + 0x10))
                        (localValue_818,*(uint32_t *)(integerValue2 + 0x18),*(uint32_t *)(parameter1 + 0xc));
      codePointer5 = *(char **)(integerValue2 + 0x10);
      break;
    case 6:
      shortValue4 = parameter3 - 1;
      codePointer5 = (char *)Sys_SyntaxErrorInStringE(*(uint32_t *)(parameter1 + 8),localValue_800,0x800);
      break;
    default:
      *(uint16_t *)parameter2 = globalData_005474d8;
      return (char *)0x0;
    }
    Unresolved_004A5500(parameter2,codePointer5,shortValue4);
    parameter2[parameter3 + -1] = '\0';
    return parameter2;
  case 1:
    shortValue4 = parameter3 - 1;
    _Count = shortValue4;
    codePointer5 = (char *)Sys_SyntaxErrorInStringE(*(uint32_t *)(parameter1 + 0x18),localValue_800,0x800);
    Unresolved_004A5500(parameter2,codePointer5,_Count);
    codePointer5 = (char *)Sys_SyntaxErrorInStringE(*(uint32_t *)(parameter1 + 0x1c),localValue_800,0x800);
    crt_strncat(parameter2,codePointer5,shortValue4);
    parameter2[parameter3 + -1] = '\0';
    return parameter2;
  default:
    unsignedValue3 = *(uint32_t *)(parameter1 + 0x24);
    codePointer5 = string_Syntax_error_in_string_expressio_005473c4;
    break;
  case 0x18:
    Sys_SyntaxErrorInStringE(*(uint32_t *)(parameter1 + 0x18),parameter2,parameter3);
    codePointer5 = (char *)Sys_SyntaxErrorInStringE(*(uint32_t *)(parameter1 + 0x1c),parameter2,parameter3);
    return codePointer5;
  case 0x19:
    codePointer5 = *(char **)(parameter1 + 0x18);
    if (codePointer5 == (char *)0x0) goto label_004b8fce;
    if (*codePointer5 != '\x04') {
      if (*codePointer5 != '\x05') {
        Error_Show(string_Internal_script_error_Invalid_a_00547444,*(uint32_t *)(parameter1 + 0x24));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (*(int32_t *)(codePointer5 + 8) == 0) {
        unsignedValue3 = Script_RefSymbol(*(uint32_t *)(codePointer5 + 0x10));
        *(uint32_t *)(*(int32_t *)(parameter1 + 0x18) + 8) = unsignedValue3;
      }
    }
    integerValue2 = *(int32_t *)(*(int32_t *)(parameter1 + 0x18) + 8);
    if ((integerValue2 == 0) || (pointerValue1 = *(int32_t **)(integerValue2 + 8), pointerValue1 == (int32_t *)0x0)) {
      Script_Error(string_Unknown_identifier_s_in_expre_00547478,
                   *(uint32_t *)(*(int32_t *)(parameter1 + 0x18) + 0x10),*(uint32_t *)(parameter1 + 0x24))
      ;
      goto label_004b8fce;
    }
    if (*pointerValue1 == 0) {
      Expr_Assign(*(uint32_t *)(parameter1 + 0x1c),pointerValue1);
      codePointer5 = (char *)Sys_SyntaxErrorInStringE(*(uint32_t *)(parameter1 + 0x1c),parameter2,parameter3);
      return codePointer5;
    }
    if (*pointerValue1 == 2) {
      unsignedValue3 = *(uint32_t *)(parameter1 + 0x24);
      codePointer5 = string_Expression_Cannot_assign_to_con_00547414;
    }
    else {
      unsignedValue3 = *(uint32_t *)(parameter1 + 0x24);
      codePointer5 = string_Syntax_error_in_assignment_line_005473f0;
    }
  }
  Script_Error(codePointer5,unsignedValue3);
label_004b8fce:
  *(uint16_t *)parameter2 = globalData_005474d8;
  return (char *)0x0;
}
