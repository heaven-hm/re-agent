/*
 * Project I.G.I. (2000) - decompiled function 004B9CD0
 *
 * Name      : Expr_ParseTokens
 * Module    : script
 * Signature : uint32_t Expr_ParseTokens(int32_t *parameter1,uint32_t *parameter2,int32_t parameter3,int32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 0.636, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Expr_ParseTokens(int32_t *parameter1,uint32_t *parameter2,int32_t parameter3,int32_t parameter4)
{
  uint32_t unsignedValue1;
  int32_t *pointerValue2;
  char *codePointer3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  char *codePointer9;
  char *codePointer10;
  char *localValue_10;
  char *localValue_c;
  int32_t localValue_8;
  int32_t localValue_4;

  pointerValue2 = parameter1;
  localValue_10 = (char *)0x0;
  localValue_c = (char *)0x0;
  localValue_4 = 0;
  localValue_8 = 0;
  codePointer3 = (char *)0x0;
  codePointer9 = (char *)0x0;
label_004b9cfa:
  if (localValue_8 != 0) goto label_004ba29d;
  parameter1 = (int32_t *)pointerValue2[6];
  unsignedValue1 = pointerValue2[5];
  codePointer10 = codePointer9;
  if ((parameter4 == 0) || (parameter1 != (int32_t *)0x18)) {
    unsignedValue8 = unsignedValue1;
    if (unsignedValue1 < 8) goto switchTable_004b9d2a_switchD;
    goto label_004ba0fc;
  }
  unsignedValue8 = 0;
switchTable_004b9d2a_switchD:
  switch(unsignedValue1) {
  default:
switchTable_004b9d2a_caseD_0:
    localValue_8 = 1;
    goto label_004b9cfa;
  case 1:
  case 2:
    if (parameter1 == (int32_t *)0x15) {
      if (codePointer3 == (char *)0x0) {
        integerValue6 = Lexer_Next(pointerValue2,pointerValue2 + 2);
        if (integerValue6 == 0) {
          unsignedValue7 = DynObj_CreateMagicObject(pointerValue2);
          unsignedValue7 = DynObj_LookupHashItem(pointerValue2,unsignedValue7);
          Script_Error(string_Unexpected_end_of_file_in_line_005475b0,unsignedValue7);
          integerValue6 = 1;
          codePointer3 = localValue_10;
          goto label_004ba2a1;
        }
        integerValue6 = Expr_ParseTokens(pointerValue2,&localValue_10,parameter3 + 1,0);
        if (integerValue6 == 0) goto label_004ba295;
        if (pointerValue2[6] != 0x16) {
          Expr_Free(localValue_10);
          localValue_10 = (char *)0x0;
          unsignedValue7 = DynObj_CreateMagicObject(pointerValue2);
          unsignedValue7 = DynObj_LookupHashItem(pointerValue2,unsignedValue7);
          Script_Error(string_Expected_in_line_d_s_0054751c,unsignedValue7);
          integerValue6 = 1;
          codePointer3 = localValue_10;
          goto label_004ba2a1;
        }
        localValue_10 = (char *)Sys_ScriptInternalErrorI(6,localValue_10,*(uint32_t *)(*pointerValue2 + 0xc),0);
        codePointer3 = localValue_10;
      }
      else {
        if (*codePointer3 != '\x05') goto label_004ba1e4;
        integerValue6 = Sys_TooManyArgumentsToFu(pointerValue2,0);
        *(int32_t *)(localValue_10 + 0xc) = integerValue6;
        if (integerValue6 == 0) {
label_004ba295:
          integerValue6 = 1;
          codePointer3 = localValue_10;
          goto label_004ba2a1;
        }
        codePointer3 = localValue_10;
      }
    }
    else {
      if ((codePointer3 == (char *)0x0) || (codePointer9 != (char *)0x0)) {
        if ((parameter1 == (int32_t *)0x1) || (parameter1 == (int32_t *)0x2)) {
          parameter1 = (int32_t *)((parameter1 != (int32_t *)0x1) + 3);
        }
        else if (unsignedValue8 == 1) {
          unsignedValue7 = DynObj_CreateMagicObject(pointerValue2);
          unsignedValue7 = DynObj_LookupHashItem(pointerValue2,unsignedValue7);
          Script_Error(string_Syntax_error_in_line_d_s_B_005474dc,unsignedValue7);
          goto label_004ba295;
        }
      }
      codePointer10 = (char *)Sys_ScriptInternalErrorI(8,&parameter1,*(uint32_t *)(*pointerValue2 + 0xc),0);
      if (localValue_10 != (char *)0x0) {
        codePointer9 = *(char **)(localValue_10 + 0x20);
        localValue_c = codePointer9;
      }
      if (codePointer9 == (char *)0x0) {
        if (localValue_10 != (char *)0x0) {
          integerValue6 = Expr_IsUnary((int32_t)codePointer10[1]);
          if (integerValue6 == 0) {
            *(char **)(codePointer10 + 0x18) = localValue_10;
          }
          else {
            *(char **)(codePointer10 + 0x1c) = localValue_10;
          }
          *(char **)(localValue_10 + 0x20) = codePointer10;
          localValue_10 = (char *)0x0;
        }
      }
      else {
        integerValue6 = Expr_IsLeftAssoc((int32_t)codePointer10[1]);
        integerValue4 = Sys_ScriptInternalErrorU((int32_t)localValue_c[1]);
        integerValue5 = Sys_ScriptInternalErrorU((int32_t)codePointer10[1]);
        if (integerValue4 < (int32_t)(integerValue5 + (uint32_t)(integerValue6 != 0))) {
          do {
            codePointer3 = *(char **)(localValue_c + 0x20);
            if (codePointer3 == (char *)0x0) {
              *(char **)(codePointer10 + 0x18) = localValue_c;
              *(char **)(localValue_c + 0x20) = codePointer10;
              localValue_10 = (char *)0x0;
              goto label_004ba0f6;
            }
            localValue_c = codePointer3;
            integerValue4 = Sys_ScriptInternalErrorU((int32_t)codePointer3[1]);
            integerValue5 = Sys_ScriptInternalErrorU((int32_t)codePointer10[1]);
          } while (integerValue4 < (int32_t)(integerValue5 + (uint32_t)(integerValue6 != 0)));
        }
        codePointer3 = localValue_c;
        if (localValue_c != (char *)0x0) {
          if (*(int32_t *)(localValue_c + 0x1c) != 0) {
            integerValue6 = Expr_IsUnary((int32_t)localValue_c[1]);
            if (integerValue6 == 0) {
              *(uint32_t *)(codePointer10 + 0x18) = *(uint32_t *)(codePointer3 + 0x1c);
            }
            else {
              *(uint32_t *)(codePointer10 + 0x1c) = *(uint32_t *)(codePointer3 + 0x1c);
            }
            *(char **)(*(int32_t *)(codePointer3 + 0x1c) + 0x20) = codePointer10;
          }
          *(char **)(codePointer3 + 0x1c) = codePointer10;
          *(char **)(codePointer10 + 0x20) = codePointer3;
        }
        localValue_10 = (char *)0x0;
      }
label_004ba0f6:
      codePointer3 = localValue_10;
      localValue_c = codePointer10;
    }
    break;
  case 3:
    if (codePointer3 == (char *)0x0) {
      unsignedValue7 = DynObj_CreateMagicObject(pointerValue2);
      unsignedValue7 = DynObj_LookupHashItem(pointerValue2,unsignedValue7);
      Script_Error(string_Syntax_error_in_line_d_s_E_0054755c,unsignedValue7);
      integerValue6 = 1;
      codePointer3 = localValue_10;
      goto label_004ba2a1;
    }
    if (parameter1 != (int32_t *)0x1d) {
      if (globalData_00a43e80 != 0) goto switchTable_004b9d2a_caseD_0;
      unsignedValue7 = DynObj_CreateMagicObject(pointerValue2);
      unsignedValue7 = DynObj_LookupHashItem(pointerValue2,unsignedValue7);
      Script_Error(string_Syntax_error_in_line_d_s_00547590,unsignedValue7);
      integerValue6 = 1;
      codePointer3 = localValue_10;
      goto label_004ba2a1;
    }
    globalData_00a43e80 = 1;
    integerValue6 = *(int32_t *)(codePointer3 + 0x20);
    while (integerValue6 != 0) {
      codePointer3 = *(char **)(codePointer3 + 0x20);
      integerValue6 = Sys_ScriptInternalErrorU(0x1d);
      if (integerValue6 < codePointer3[2]) {
        codePointer3 = localValue_10;
        break;
      }
      localValue_10 = codePointer3;
      integerValue6 = *(int32_t *)(codePointer3 + 0x20);
    }
    codePointer3 = (char *)Sys_ScriptInternalErrorI(7,codePointer3,*(uint32_t *)(*pointerValue2 + 0xc),0);
    integerValue6 = *(int32_t *)(localValue_10 + 0x20);
    if (integerValue6 != 0) {
      if (*(char **)(integerValue6 + 0x18) == localValue_10) {
        *(char **)(integerValue6 + 0x18) = codePointer3;
      }
      else if (*(char **)(integerValue6 + 0x1c) == localValue_10) {
        *(char **)(integerValue6 + 0x1c) = codePointer3;
      }
      else {
        *(char **)(integerValue6 + 8) = codePointer3;
      }
    }
    *(uint32_t *)(codePointer3 + 0x20) = *(uint32_t *)(localValue_10 + 0x20);
    integerValue6 = Lexer_Next(pointerValue2,pointerValue2 + 2);
    if (integerValue6 == 0) {
label_004ba14d:
      unsignedValue7 = DynObj_CreateMagicObject(pointerValue2);
      unsignedValue7 = DynObj_LookupHashItem(pointerValue2,unsignedValue7);
      codePointer3 = string_Unexpected_end_of_file_in_line_005475b0;
label_004ba166:
      Script_Error(codePointer3,unsignedValue7);
label_004ba16e:
      localValue_4 = 1;
      integerValue6 = 1;
      codePointer3 = localValue_10;
      codePointer9 = localValue_c;
      goto label_004ba2a1;
    }
    integerValue6 = parameter3 + 1;
    integerValue4 = Expr_ParseTokens(pointerValue2,codePointer3 + 0x18,integerValue6,0);
    if (integerValue4 == 0) goto label_004ba16e;
    if (pointerValue2[6] != 0x1e) {
      unsignedValue7 = DynObj_CreateMagicObject(pointerValue2);
      unsignedValue7 = DynObj_LookupHashItem(pointerValue2,unsignedValue7);
      codePointer3 = string_Expected_in_line_d_s_005475d8;
      goto label_004ba166;
    }
    integerValue4 = Lexer_Next(pointerValue2,pointerValue2 + 2);
    if (integerValue4 == 0) goto label_004ba14d;
    integerValue6 = Expr_ParseTokens(pointerValue2,codePointer3 + 0x1c,integerValue6,0);
    if (integerValue6 == 0) goto label_004ba16e;
    localValue_8 = 1;
    globalData_00a43e80 = 0;
    codePointer9 = localValue_c;
    localValue_10 = codePointer3;
    goto label_004b9cfa;
  case 4:
    if (codePointer3 == (char *)0x0) {
      localValue_10 = (char *)Sys_ScriptInternalErrorI(2,pointerValue2[7],*(uint32_t *)(*pointerValue2 + 0xc),0);
      codePointer3 = localValue_10;
    }
    else {
      if (*codePointer3 != '\x02') goto label_004ba1e4;
      localValue_10 = (char *)Sys_ScriptInternalErrorI(2,pointerValue2[7],*(uint32_t *)(*pointerValue2 + 0xc),codePointer3)
      ;
      codePointer3 = localValue_10;
    }
    break;
  case 5:
    if (codePointer3 != (char *)0x0) {
label_004ba1e4:
      unsignedValue7 = DynObj_CreateMagicObject(pointerValue2);
      unsignedValue7 = DynObj_LookupHashItem(pointerValue2,unsignedValue7);
      Script_Error(string_Syntax_error_in_line_d_s_0054753c,unsignedValue7);
      integerValue6 = 1;
      codePointer3 = localValue_10;
      goto label_004ba2a1;
    }
    localValue_10 = (char *)Sys_ScriptInternalErrorI(5,pointerValue2[7],*(uint32_t *)(*pointerValue2 + 0xc),0);
    codePointer3 = localValue_10;
    break;
  case 6:
    if (codePointer3 != (char *)0x0) goto label_004ba1e4;
    localValue_10 = (char *)Sys_ScriptInternalErrorI(3,pointerValue2 + 8,*(uint32_t *)(*pointerValue2 + 0xc),0);
    codePointer3 = localValue_10;
    break;
  case 7:
    if (codePointer3 != (char *)0x0) goto label_004ba1e4;
    localValue_10 = (char *)Sys_ScriptInternalErrorI(1,pointerValue2 + 10,*(uint32_t *)(*pointerValue2 + 0xc),0);
    codePointer3 = localValue_10;
  }
label_004ba0fc:
  if ((codePointer3 != (char *)0x0) && (codePointer10 != (char *)0x0)) {
    *(char **)(codePointer10 + 0x1c) = codePointer3;
    *(char **)(localValue_10 + 0x20) = codePointer10;
    codePointer10 = (char *)0x0;
    localValue_c = (char *)0x0;
  }
  integerValue6 = Lexer_Next(pointerValue2,pointerValue2 + 2);
  if (integerValue6 == 0) {
    localValue_8 = 1;
  }
  codePointer3 = localValue_10;
  codePointer9 = codePointer10;
  goto label_004b9cfa;
label_004ba29d:
  integerValue6 = localValue_4;
label_004ba2a1:
  if (codePointer9 != (char *)0x0) {
    codePointer3 = codePointer9;
  }
  if (codePointer3 != (char *)0x0) {
    codePointer9 = *(char **)(codePointer3 + 0x20);
    while (codePointer10 = codePointer9, codePointer10 != (char *)0x0) {
      codePointer3 = codePointer10;
      codePointer9 = *(char **)(codePointer10 + 0x20);
    }
    if (codePointer3 != (char *)0x0) {
      if (integerValue6 == 0) {
        *parameter2 = codePointer3;
        return 1;
      }
      Expr_Free(codePointer3);
    }
  }
  if (pointerValue2[6] != 0x17) {
    do {
      integerValue6 = Lexer_Next(pointerValue2,pointerValue2 + 2);
      if (integerValue6 == 0) break;
    } while (pointerValue2[6] != 0x17);
  }
  *parameter2 = 0;
  globalData_00a43e80 = 0;
  return 0;
}
