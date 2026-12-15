/*
 * Project I.G.I. (2000) - decompiled function 004B8CE0
 *
 * Name      : Sys_SyntaxErrorInStringE
 * Module    : misc
 * Signature : char * Sys_SyntaxErrorInStringE(uint8_t *arg1, char *arg2, int32_t arg3)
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

char * Sys_SyntaxErrorInStringE(uint8_t *arg1, char *arg2, int32_t arg3)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  size_t _Count;
  size_t sVal4;
  char * cPtr5;
  uint8_t local_818 [24];
  uint8_t local_800 [2048];

  if (arg1 == (uint8_t *)0x0) {
    *(uint16_t *)arg2 = globalData_005474d8;
    return (char *)0x0;
  }
  switch(igi_float_bits(arg1[1])) {
  case 0u:
    switch(*arg1) {
    case 1065353216u:
    case 1077936128u:
      Script_Error(string_Numeric_member_in_string_express_005474a8,*(uint32_t *)(arg1 + 0x24));
      *(uint16_t *)arg2 = globalData_005474d8;
      return (char *)0x0;
    case 1073741824u:
      cPtr5 = *(char **)(arg1 + 8);
      sVal4 = arg3 - 1;
      break;
    case 1082130432u:
    case 1084227584u:
      if (*(int32_t *)(arg1 + 8) == 0) {
        uVal3 = Script_RefSymbol(*(uint32_t *)(arg1 + 0x10));
        *(uint32_t *)(arg1 + 8) = uVal3;
      }
      if ((*(int32_t *)(arg1 + 8) == 0) || (iVal2 = *(int32_t *)(*(int32_t *)(arg1 + 8) + 8), iVal2 == 0))
      {
        if (*(int32_t *)(arg1 + 0x18) == 0) {
          Script_Error(string_Unknown_identifier_s_in_expre_00547478,*(uint32_t *)(arg1 + 0x10),
                       *(uint32_t *)(arg1 + 0x24));
        }
        else {
          Script_Error(string_Unknown_identifier_s_in_expre_00547478,
                       *(uint32_t *)(*(int32_t *)(arg1 + 0x18) + 0x10),
                       *(uint32_t *)(arg1 + 0x24));
        }
        goto label_004b8fce;
      }
      sVal4 = arg3 - 1;
      iVal2 = (**(CodePointer **)(iVal2 + 0x10))
                        (local_818,*(uint32_t *)(iVal2 + 0x18),*(uint32_t *)(arg1 + 0xc));
      cPtr5 = *(char **)(iVal2 + 0x10);
      break;
    case 1086324736u:
      sVal4 = arg3 - 1;
      cPtr5 = (char *)((char * (*)())Sys_SyntaxErrorInStringE)(*(uint32_t *)(arg1 + 8),local_800,0x800);
      break;
    default:
      *(uint16_t *)arg2 = globalData_005474d8;
      return (char *)0x0;
    }
    Unresolved_004A5500(arg2,cPtr5,sVal4);
    arg2[arg3 + -1] = '\0';
    return arg2;
  case 1065353216u:
    sVal4 = arg3 - 1;
    _Count = sVal4;
    cPtr5 = (char *)((char * (*)())Sys_SyntaxErrorInStringE)(*(uint32_t *)(arg1 + 0x18),local_800,0x800);
    Unresolved_004A5500(arg2,cPtr5,_Count);
    cPtr5 = (char *)((char * (*)())Sys_SyntaxErrorInStringE)(*(uint32_t *)(arg1 + 0x1c),local_800,0x800);
    crt_strncat(arg2,cPtr5,sVal4);
    arg2[arg3 + -1] = '\0';
    return arg2;
  default:
    uVal3 = *(uint32_t *)(arg1 + 0x24);
    cPtr5 = string_Syntax_error_in_string_expressio_005473c4;
    break;
  case 0x18:
    ((char * (*)())Sys_SyntaxErrorInStringE)(*(uint32_t *)(arg1 + 0x18),arg2,arg3);
    cPtr5 = (char *)((char * (*)())Sys_SyntaxErrorInStringE)(*(uint32_t *)(arg1 + 0x1c),arg2,arg3);
    return cPtr5;
  case 0x19:
    cPtr5 = *(char **)(arg1 + 0x18);
    if (cPtr5 == (char *)0x0) goto label_004b8fce;
    if (*cPtr5 != '\x04') {
      if (*cPtr5 != '\x05') {
        Error_Show(string_Internal_script_error_Invalid_a_00547444,*(uint32_t *)(arg1 + 0x24));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (*(int32_t *)(cPtr5 + 8) == 0) {
        uVal3 = Script_RefSymbol(*(uint32_t *)(cPtr5 + 0x10));
        *(uint32_t *)(*(int32_t *)(arg1 + 0x18) + 8) = uVal3;
      }
    }
    iVal2 = *(int32_t *)(*(int32_t *)(arg1 + 0x18) + 8);
    if ((iVal2 == 0) || (ptrVal1 = *(int32_t **)(iVal2 + 8), ptrVal1 == (int32_t *)0x0)) {
      Script_Error(string_Unknown_identifier_s_in_expre_00547478,
                   *(uint32_t *)(*(int32_t *)(arg1 + 0x18) + 0x10),*(uint32_t *)(arg1 + 0x24))
      ;
      goto label_004b8fce;
    }
    if (*ptrVal1 == 0) {
      Expr_Assign(*(uint32_t *)(arg1 + 0x1c),ptrVal1);
      cPtr5 = (char *)((char * (*)())Sys_SyntaxErrorInStringE)(*(uint32_t *)(arg1 + 0x1c),arg2,arg3);
      return cPtr5;
    }
    if (*ptrVal1 == 2) {
      uVal3 = *(uint32_t *)(arg1 + 0x24);
      cPtr5 = string_Expression_Cannot_assign_to_con_00547414;
    }
    else {
      uVal3 = *(uint32_t *)(arg1 + 0x24);
      cPtr5 = string_Syntax_error_in_assignment_line_005473f0;
    }
  }
  Script_Error(cPtr5,uVal3);
label_004b8fce:
  *(uint16_t *)arg2 = globalData_005474d8;
  return (char *)0x0;
}
