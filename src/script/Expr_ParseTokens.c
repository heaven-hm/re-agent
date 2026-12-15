/*
 * Project I.G.I. (2000) - decompiled function 004B9CD0
 *
 * Name      : Expr_ParseTokens
 * Module    : script
 * Signature : uint32_t Expr_ParseTokens(int32_t *arg1, uint32_t *arg2, int32_t arg3, int32_t arg4)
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

uint32_t Expr_ParseTokens(int32_t *arg1, uint32_t *arg2, int32_t arg3, int32_t arg4)
{
  uint32_t uVal1;
  int32_t * ptrVal2;
  char * cPtr3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  char * cPtr9;
  char * cPtr10;
  char * local_10;
  char * local_c;
  int32_t local_8;
  int32_t local_4;

  ptrVal2 = arg1;
  local_10 = (char *)0x0;
  local_c = (char *)0x0;
  local_4 = 0;
  local_8 = 0;
  cPtr3 = (char *)0x0;
  cPtr9 = (char *)0x0;
label_004b9cfa:
  if (local_8 != 0) goto label_004ba29d;
  arg1 = (int32_t *)ptrVal2[6];
  uVal1 = ptrVal2[5];
  cPtr10 = cPtr9;
  if ((arg4 == 0) || (arg1 != (int32_t *)0x18)) {
    uVal8 = uVal1;
    if (uVal1 < 8) goto switchTable_004b9d2a_switchD;
    goto label_004ba0fc;
  }
  uVal8 = 0;
switchTable_004b9d2a_switchD:
  switch(igi_float_bits(uVal1)) {
  default:
switchTable_004b9d2a_caseD_0:
    local_8 = 1;
    goto label_004b9cfa;
  case 1065353216u:
  case 1073741824u:
    if (arg1 == (int32_t *)0x15) {
      if (cPtr3 == (char *)0x0) {
        iVal6 = Lexer_Next(ptrVal2,ptrVal2 + 2);
        if (iVal6 == 0) {
          uVal7 = Lexer_LineText(ptrVal2);
          uVal7 = Lexer_TextLine(ptrVal2,uVal7);
          Script_Error(string_Unexpected_end_of_file_in_line_005475b0,uVal7);
          iVal6 = 1;
          cPtr3 = local_10;
          goto label_004ba2a1;
        }
        iVal6 = ((uint32_t (*)())Expr_ParseTokens)(ptrVal2,&local_10,arg3 + 1,0);
        if (iVal6 == 0) goto label_004ba295;
        if (ptrVal2[6] != 0x16) {
          Expr_Free(local_10);
          local_10 = (char *)0x0;
          uVal7 = Lexer_LineText(ptrVal2);
          uVal7 = Lexer_TextLine(ptrVal2,uVal7);
          Script_Error(string_Expected_in_line_d_s_0054751c,uVal7);
          iVal6 = 1;
          cPtr3 = local_10;
          goto label_004ba2a1;
        }
        local_10 = (char *)Expr_New(6,local_10,*(uint32_t *)(*ptrVal2 + 0xc),0);
        cPtr3 = local_10;
      }
      else {
        if (*cPtr3 != '\x05') goto label_004ba1e4;
        iVal6 = Sys_TooManyArgumentsToFu(ptrVal2,0);
        *(int32_t *)(local_10 + 0xc) = iVal6;
        if (iVal6 == 0) {
label_004ba295:
          iVal6 = 1;
          cPtr3 = local_10;
          goto label_004ba2a1;
        }
        cPtr3 = local_10;
      }
    }
    else {
      if ((cPtr3 == (char *)0x0) || (cPtr9 != (char *)0x0)) {
        if ((arg1 == (int32_t *)0x1) || (arg1 == (int32_t *)0x2)) {
          arg1 = (int32_t *)((arg1 != (int32_t *)0x1) + 3);
        }
        else if (uVal8 == 1) {
          uVal7 = Lexer_LineText(ptrVal2);
          uVal7 = Lexer_TextLine(ptrVal2,uVal7);
          Script_Error(string_Syntax_error_in_line_d_s_B_005474dc,uVal7);
          goto label_004ba295;
        }
      }
      cPtr10 = (char *)Expr_New(8,&arg1,*(uint32_t *)(*ptrVal2 + 0xc),0);
      if (local_10 != (char *)0x0) {
        cPtr9 = *(char **)(local_10 + 0x20);
        local_c = cPtr9;
      }
      if (cPtr9 == (char *)0x0) {
        if (local_10 != (char *)0x0) {
          iVal6 = Expr_IsUnary((int32_t)cPtr10[1]);
          if (iVal6 == 0) {
            *(char **)(cPtr10 + 0x18) = local_10;
          }
          else {
            *(char **)(cPtr10 + 0x1c) = local_10;
          }
          *(char **)(local_10 + 0x20) = cPtr10;
          local_10 = (char *)0x0;
        }
      }
      else {
        iVal6 = Expr_IsLeftAssoc((int32_t)cPtr10[1]);
        iVal4 = Expr_Precedence((int32_t)local_c[1]);
        iVal5 = Expr_Precedence((int32_t)cPtr10[1]);
        if (iVal4 < (int32_t)(iVal5 + (uint32_t)(iVal6 != 0))) {
          do {
            cPtr3 = *(char **)(local_c + 0x20);
            if (cPtr3 == (char *)0x0) {
              *(char **)(cPtr10 + 0x18) = local_c;
              *(char **)(local_c + 0x20) = cPtr10;
              local_10 = (char *)0x0;
              goto label_004ba0f6;
            }
            local_c = cPtr3;
            iVal4 = Expr_Precedence((int32_t)cPtr3[1]);
            iVal5 = Expr_Precedence((int32_t)cPtr10[1]);
          } while (iVal4 < (int32_t)(iVal5 + (uint32_t)(iVal6 != 0)));
        }
        cPtr3 = local_c;
        if (local_c != (char *)0x0) {
          if (*(int32_t *)(local_c + 0x1c) != 0) {
            iVal6 = Expr_IsUnary((int32_t)local_c[1]);
            if (iVal6 == 0) {
              *(uint32_t *)(cPtr10 + 0x18) = *(uint32_t *)(cPtr3 + 0x1c);
            }
            else {
              *(uint32_t *)(cPtr10 + 0x1c) = *(uint32_t *)(cPtr3 + 0x1c);
            }
            *(char **)(*(int32_t *)(cPtr3 + 0x1c) + 0x20) = cPtr10;
          }
          *(char **)(cPtr3 + 0x1c) = cPtr10;
          *(char **)(cPtr10 + 0x20) = cPtr3;
        }
        local_10 = (char *)0x0;
      }
label_004ba0f6:
      cPtr3 = local_10;
      local_c = cPtr10;
    }
    break;
  case 1077936128u:
    if (cPtr3 == (char *)0x0) {
      uVal7 = Lexer_LineText(ptrVal2);
      uVal7 = Lexer_TextLine(ptrVal2,uVal7);
      Script_Error(string_Syntax_error_in_line_d_s_E_0054755c,uVal7);
      iVal6 = 1;
      cPtr3 = local_10;
      goto label_004ba2a1;
    }
    if (arg1 != (int32_t *)0x1d) {
      if (globalData_00a43e80 != 0) goto switchTable_004b9d2a_caseD_0;
      uVal7 = Lexer_LineText(ptrVal2);
      uVal7 = Lexer_TextLine(ptrVal2,uVal7);
      Script_Error(string_Syntax_error_in_line_d_s_00547590,uVal7);
      iVal6 = 1;
      cPtr3 = local_10;
      goto label_004ba2a1;
    }
    globalData_00a43e80 = 1;
    iVal6 = *(int32_t *)(cPtr3 + 0x20);
    while (iVal6 != 0) {
      cPtr3 = *(char **)(cPtr3 + 0x20);
      iVal6 = Expr_Precedence(0x1d);
      if (iVal6 < cPtr3[2]) {
        cPtr3 = local_10;
        break;
      }
      local_10 = cPtr3;
      iVal6 = *(int32_t *)(cPtr3 + 0x20);
    }
    cPtr3 = (char *)Expr_New(7,cPtr3,*(uint32_t *)(*ptrVal2 + 0xc),0);
    iVal6 = *(int32_t *)(local_10 + 0x20);
    if (iVal6 != 0) {
      if (*(char **)(iVal6 + 0x18) == local_10) {
        *(char **)(iVal6 + 0x18) = cPtr3;
      }
      else if (*(char **)(iVal6 + 0x1c) == local_10) {
        *(char **)(iVal6 + 0x1c) = cPtr3;
      }
      else {
        *(char **)(iVal6 + 8) = cPtr3;
      }
    }
    *(uint32_t *)(cPtr3 + 0x20) = *(uint32_t *)(local_10 + 0x20);
    iVal6 = Lexer_Next(ptrVal2,ptrVal2 + 2);
    if (iVal6 == 0) {
label_004ba14d:
      uVal7 = Lexer_LineText(ptrVal2);
      uVal7 = Lexer_TextLine(ptrVal2,uVal7);
      cPtr3 = string_Unexpected_end_of_file_in_line_005475b0;
label_004ba166:
      Script_Error(cPtr3,uVal7);
label_004ba16e:
      local_4 = 1;
      iVal6 = 1;
      cPtr3 = local_10;
      cPtr9 = local_c;
      goto label_004ba2a1;
    }
    iVal6 = arg3 + 1;
    iVal4 = ((uint32_t (*)())Expr_ParseTokens)(ptrVal2,cPtr3 + 0x18,iVal6,0);
    if (iVal4 == 0) goto label_004ba16e;
    if (ptrVal2[6] != 0x1e) {
      uVal7 = Lexer_LineText(ptrVal2);
      uVal7 = Lexer_TextLine(ptrVal2,uVal7);
      cPtr3 = string_Expected_in_line_d_s_005475d8;
      goto label_004ba166;
    }
    iVal4 = Lexer_Next(ptrVal2,ptrVal2 + 2);
    if (iVal4 == 0) goto label_004ba14d;
    iVal6 = ((uint32_t (*)())Expr_ParseTokens)(ptrVal2,cPtr3 + 0x1c,iVal6,0);
    if (iVal6 == 0) goto label_004ba16e;
    local_8 = 1;
    globalData_00a43e80 = 0;
    cPtr9 = local_c;
    local_10 = cPtr3;
    goto label_004b9cfa;
  case 1082130432u:
    if (cPtr3 == (char *)0x0) {
      local_10 = (char *)Expr_New(2,ptrVal2[7],*(uint32_t *)(*ptrVal2 + 0xc),0);
      cPtr3 = local_10;
    }
    else {
      if (*cPtr3 != '\x02') goto label_004ba1e4;
      local_10 = (char *)Expr_New(2,ptrVal2[7],*(uint32_t *)(*ptrVal2 + 0xc),cPtr3)
      ;
      cPtr3 = local_10;
    }
    break;
  case 1084227584u:
    if (cPtr3 != (char *)0x0) {
label_004ba1e4:
      uVal7 = Lexer_LineText(ptrVal2);
      uVal7 = Lexer_TextLine(ptrVal2,uVal7);
      Script_Error(string_Syntax_error_in_line_d_s_0054753c,uVal7);
      iVal6 = 1;
      cPtr3 = local_10;
      goto label_004ba2a1;
    }
    local_10 = (char *)Expr_New(5,ptrVal2[7],*(uint32_t *)(*ptrVal2 + 0xc),0);
    cPtr3 = local_10;
    break;
  case 1086324736u:
    if (cPtr3 != (char *)0x0) goto label_004ba1e4;
    local_10 = (char *)Expr_New(3,ptrVal2 + 8,*(uint32_t *)(*ptrVal2 + 0xc),0);
    cPtr3 = local_10;
    break;
  case 1088421888u:
    if (cPtr3 != (char *)0x0) goto label_004ba1e4;
    local_10 = (char *)Expr_New(1,ptrVal2 + 10,*(uint32_t *)(*ptrVal2 + 0xc),0);
    cPtr3 = local_10;
  }
label_004ba0fc:
  if ((cPtr3 != (char *)0x0) && (cPtr10 != (char *)0x0)) {
    *(char **)(cPtr10 + 0x1c) = cPtr3;
    *(char **)(local_10 + 0x20) = cPtr10;
    cPtr10 = (char *)0x0;
    local_c = (char *)0x0;
  }
  iVal6 = Lexer_Next(ptrVal2,ptrVal2 + 2);
  if (iVal6 == 0) {
    local_8 = 1;
  }
  cPtr3 = local_10;
  cPtr9 = cPtr10;
  goto label_004b9cfa;
label_004ba29d:
  iVal6 = local_4;
label_004ba2a1:
  if (cPtr9 != (char *)0x0) {
    cPtr3 = cPtr9;
  }
  if (cPtr3 != (char *)0x0) {
    cPtr9 = *(char **)(cPtr3 + 0x20);
    while (cPtr10 = cPtr9, cPtr10 != (char *)0x0) {
      cPtr3 = cPtr10;
      cPtr9 = *(char **)(cPtr10 + 0x20);
    }
    if (cPtr3 != (char *)0x0) {
      if (iVal6 == 0) {
        *arg2 = cPtr3;
        return 1;
      }
      Expr_Free(cPtr3);
    }
  }
  if (ptrVal2[6] != 0x17) {
    do {
      iVal6 = Lexer_Next(ptrVal2,ptrVal2 + 2);
      if (iVal6 == 0) break;
    } while (ptrVal2[6] != 0x17);
  }
  *arg2 = 0;
  globalData_00a43e80 = 0;
  return 0;
}
