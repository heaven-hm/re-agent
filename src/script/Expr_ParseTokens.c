/*
 * Project I.G.I. (2000) - decompiled function 004B9CD0
 *
 * Name      : Expr_ParseTokens
 * Module    : script
 * Signature : int Expr_ParseTokens(ScriptLexer * arg1, Expr ** arg2, int arg3, int arg4)
 * Evidence  : CFG gate PASS, structural score 0.636, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Expr_ParseTokens(ScriptLexer * arg1, Expr ** arg2, int arg3, int arg4)
{
  int32_t * lex = (int32_t *)igi_ptr((uintptr_t)(arg1));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(arg2));
  int32_t depth = (int32_t)(arg3);
  int32_t inArgs = (int32_t)(arg4);
  uint32_t uintValue1;
  int32_t * ptrVal2;
  char * charPtr3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t unary;
  uint32_t uintValue7;
  uint32_t uintValue8;
  char * charPtr9;
  char * charPtr10;
  char * localVar_10;
  char * localVar_c;
  int32_t localVar_8;
  int32_t localVar_4;

  ptrVal2 = lex;
  localVar_10 = (char *)0x0;
  localVar_c = (char *)0x0;
  localVar_4 = 0;
  localVar_8 = 0;
  charPtr3 = (char *)0x0;
  charPtr9 = (char *)0x0;
label_004b9cfa:
  if (localVar_8 != 0) goto label_004ba29d;
  lex = (int32_t *)ptrVal2[6];
  uintValue1 = ptrVal2[5];
  charPtr10 = charPtr9;
  if ((inArgs == 0) || (lex != (int32_t *)0x18)) {
    uintValue8 = uintValue1;
    if (uintValue1 < 8) goto switchTable_004b9d2a_switchD;
    goto label_004ba0fc;
  }
  uintValue8 = 0;
switchTable_004b9d2a_switchD:
  switch(igi_float_bits(uintValue1)) {
  default:
switchTable_004b9d2a_caseD_0:
    localVar_8 = 1;
    goto label_004b9cfa;
  case 1065353216u:
  case 1073741824u:
    if (lex == (int32_t *)0x15) {
      if (charPtr3 == (char *)0x0) {
        unary = Lexer_Next((Lexer *)(uintptr_t)(ptrVal2), (Token *)(uintptr_t)(ptrVal2 + 2));
        if (unary == 0) {
          uintValue7 = Lexer_LineText((Lexer *)(uintptr_t)(ptrVal2));
          uintValue7 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(ptrVal2)));
          Script_Error(string_Unexpected_end_of_file_in_line_005475b0,uintValue7);
          unary = 1;
          charPtr3 = localVar_10;
          goto label_004ba2a1;
        }
        unary = ((uint32_t (*)())Expr_ParseTokens)(ptrVal2,&localVar_10,depth + 1,0);
        if (unary == 0) goto label_004ba295;
        if (ptrVal2[6] != 0x16) {
          Expr_Free((Expr *)(uintptr_t)(localVar_10));
          localVar_10 = (char *)0x0;
          uintValue7 = Lexer_LineText((Lexer *)(uintptr_t)(ptrVal2));
          uintValue7 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(ptrVal2)));
          Script_Error(string_Expected_in_line_d_s_0054751c,uintValue7);
          unary = 1;
          charPtr3 = localVar_10;
          goto label_004ba2a1;
        }
        localVar_10 = (char *)Expr_New((int)(6), (void *)(uintptr_t)(localVar_10), (int)(*(uint32_t *)(*ptrVal2 + 0xc)), (Expr *)(uintptr_t)(0));
        charPtr3 = localVar_10;
      }
      else {
        if (*charPtr3 != '\x05') goto label_004ba1e4;
        unary = Expr_ParseArgs((ScriptLexer *)(uintptr_t)(ptrVal2), (ScriptSymbol *)(uintptr_t)(0));
        *(int32_t *)(localVar_10 + 0xc) = unary;
        if (unary == 0) {
label_004ba295:
          unary = 1;
          charPtr3 = localVar_10;
          goto label_004ba2a1;
        }
        charPtr3 = localVar_10;
      }
    }
    else {
      if ((charPtr3 == (char *)0x0) || (charPtr9 != (char *)0x0)) {
        if ((lex == (int32_t *)0x1) || (lex == (int32_t *)0x2)) {
          lex = (int32_t *)((lex != (int32_t *)0x1) + 3);
        }
        else if (uintValue8 == 1) {
          uintValue7 = Lexer_LineText((Lexer *)(uintptr_t)(ptrVal2));
          uintValue7 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(ptrVal2)));
          Script_Error(string_Syntax_error_in_line_d_s_B_005474dc,uintValue7);
          goto label_004ba295;
        }
      }
      charPtr10 = (char *)Expr_New((int)(8), (void *)(uintptr_t)(&lex), (int)(*(uint32_t *)(*ptrVal2 + 0xc)), (Expr *)(uintptr_t)(0));
      if (localVar_10 != (char *)0x0) {
        charPtr9 = *(char **)(localVar_10 + 0x20);
        localVar_c = charPtr9;
      }
      if (charPtr9 == (char *)0x0) {
        if (localVar_10 != (char *)0x0) {
          unary = Expr_IsUnary((int)((int32_t)charPtr10[1]));
          if (unary == 0) {
            *(char **)(charPtr10 + 0x18) = localVar_10;
          }
          else {
            *(char **)(charPtr10 + 0x1c) = localVar_10;
          }
          *(char **)(localVar_10 + 0x20) = charPtr10;
          localVar_10 = (char *)0x0;
        }
      }
      else {
        unary = Expr_IsLeftAssoc((int)((int32_t)charPtr10[1]));
        intValue4 = Expr_Precedence((int)((int32_t)localVar_c[1]));
        intValue5 = Expr_Precedence((int)((int32_t)charPtr10[1]));
        if (intValue4 < (int32_t)(intValue5 + (uint32_t)(unary != 0))) {
          do {
            charPtr3 = *(char **)(localVar_c + 0x20);
            if (charPtr3 == (char *)0x0) {
              *(char **)(charPtr10 + 0x18) = localVar_c;
              *(char **)(localVar_c + 0x20) = charPtr10;
              localVar_10 = (char *)0x0;
              goto label_004ba0f6;
            }
            localVar_c = charPtr3;
            intValue4 = Expr_Precedence((int)((int32_t)charPtr3[1]));
            intValue5 = Expr_Precedence((int)((int32_t)charPtr10[1]));
          } while (intValue4 < (int32_t)(intValue5 + (uint32_t)(unary != 0)));
        }
        charPtr3 = localVar_c;
        if (localVar_c != (char *)0x0) {
          if (*(int32_t *)(localVar_c + 0x1c) != 0) {
            unary = Expr_IsUnary((int)((int32_t)localVar_c[1]));
            if (unary == 0) {
              *(uint32_t *)(charPtr10 + 0x18) = *(uint32_t *)(charPtr3 + 0x1c);
            }
            else {
              *(uint32_t *)(charPtr10 + 0x1c) = *(uint32_t *)(charPtr3 + 0x1c);
            }
            *(char **)(*(int32_t *)(charPtr3 + 0x1c) + 0x20) = charPtr10;
          }
          *(char **)(charPtr3 + 0x1c) = charPtr10;
          *(char **)(charPtr10 + 0x20) = charPtr3;
        }
        localVar_10 = (char *)0x0;
      }
label_004ba0f6:
      charPtr3 = localVar_10;
      localVar_c = charPtr10;
    }
    break;
  case 1077936128u:
    if (charPtr3 == (char *)0x0) {
      uintValue7 = Lexer_LineText((Lexer *)(uintptr_t)(ptrVal2));
      uintValue7 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(ptrVal2)));
      Script_Error(string_Syntax_error_in_line_d_s_E_0054755c,uintValue7);
      unary = 1;
      charPtr3 = localVar_10;
      goto label_004ba2a1;
    }
    if (lex != (int32_t *)0x1d) {
      if (globalData_00a43e80 != 0) goto switchTable_004b9d2a_caseD_0;
      uintValue7 = Lexer_LineText((Lexer *)(uintptr_t)(ptrVal2));
      uintValue7 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(ptrVal2)));
      Script_Error(string_Syntax_error_in_line_d_s_00547590,uintValue7);
      unary = 1;
      charPtr3 = localVar_10;
      goto label_004ba2a1;
    }
    globalData_00a43e80 = 1;
    unary = *(int32_t *)(charPtr3 + 0x20);
    while (unary != 0) {
      charPtr3 = *(char **)(charPtr3 + 0x20);
      unary = Expr_Precedence((int)(0x1d));
      if (unary < charPtr3[2]) {
        charPtr3 = localVar_10;
        break;
      }
      localVar_10 = charPtr3;
      unary = *(int32_t *)(charPtr3 + 0x20);
    }
    charPtr3 = (char *)Expr_New((int)(7), (void *)(uintptr_t)(charPtr3), (int)(*(uint32_t *)(*ptrVal2 + 0xc)), (Expr *)(uintptr_t)(0));
    unary = *(int32_t *)(localVar_10 + 0x20);
    if (unary != 0) {
      if (*(char **)(unary + 0x18) == localVar_10) {
        *(char **)(unary + 0x18) = charPtr3;
      }
      else if (*(char **)(unary + 0x1c) == localVar_10) {
        *(char **)(unary + 0x1c) = charPtr3;
      }
      else {
        *(char **)(unary + 8) = charPtr3;
      }
    }
    *(uint32_t *)(charPtr3 + 0x20) = *(uint32_t *)(localVar_10 + 0x20);
    unary = Lexer_Next((Lexer *)(uintptr_t)(ptrVal2), (Token *)(uintptr_t)(ptrVal2 + 2));
    if (unary == 0) {
label_004ba14d:
      uintValue7 = Lexer_LineText((Lexer *)(uintptr_t)(ptrVal2));
      uintValue7 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(ptrVal2)));
      charPtr3 = string_Unexpected_end_of_file_in_line_005475b0;
label_004ba166:
      Script_Error(charPtr3,uintValue7);
label_004ba16e:
      localVar_4 = 1;
      unary = 1;
      charPtr3 = localVar_10;
      charPtr9 = localVar_c;
      goto label_004ba2a1;
    }
    unary = depth + 1;
    intValue4 = ((uint32_t (*)())Expr_ParseTokens)(ptrVal2,charPtr3 + 0x18,unary,0);
    if (intValue4 == 0) goto label_004ba16e;
    if (ptrVal2[6] != 0x1e) {
      uintValue7 = Lexer_LineText((Lexer *)(uintptr_t)(ptrVal2));
      uintValue7 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(ptrVal2)));
      charPtr3 = string_Expected_in_line_d_s_005475d8;
      goto label_004ba166;
    }
    intValue4 = Lexer_Next((Lexer *)(uintptr_t)(ptrVal2), (Token *)(uintptr_t)(ptrVal2 + 2));
    if (intValue4 == 0) goto label_004ba14d;
    unary = ((uint32_t (*)())Expr_ParseTokens)(ptrVal2,charPtr3 + 0x1c,unary,0);
    if (unary == 0) goto label_004ba16e;
    localVar_8 = 1;
    globalData_00a43e80 = 0;
    charPtr9 = localVar_c;
    localVar_10 = charPtr3;
    goto label_004b9cfa;
  case 1082130432u:
    if (charPtr3 == (char *)0x0) {
      localVar_10 = (char *)Expr_New((int)(2), (void *)(uintptr_t)(ptrVal2[7]), (int)(*(uint32_t *)(*ptrVal2 + 0xc)), (Expr *)(uintptr_t)(0));
      charPtr3 = localVar_10;
    }
    else {
      if (*charPtr3 != '\x02') goto label_004ba1e4;
      localVar_10 = (char *)Expr_New((int)(2), (void *)(uintptr_t)(ptrVal2[7]), (int)(*(uint32_t *)(*ptrVal2 + 0xc)), (Expr *)(uintptr_t)(charPtr3))
      ;
      charPtr3 = localVar_10;
    }
    break;
  case 1084227584u:
    if (charPtr3 != (char *)0x0) {
label_004ba1e4:
      uintValue7 = Lexer_LineText((Lexer *)(uintptr_t)(ptrVal2));
      uintValue7 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(ptrVal2)));
      Script_Error(string_Syntax_error_in_line_d_s_0054753c,uintValue7);
      unary = 1;
      charPtr3 = localVar_10;
      goto label_004ba2a1;
    }
    localVar_10 = (char *)Expr_New((int)(5), (void *)(uintptr_t)(ptrVal2[7]), (int)(*(uint32_t *)(*ptrVal2 + 0xc)), (Expr *)(uintptr_t)(0));
    charPtr3 = localVar_10;
    break;
  case 1086324736u:
    if (charPtr3 != (char *)0x0) goto label_004ba1e4;
    localVar_10 = (char *)Expr_New((int)(3), (void *)(uintptr_t)(ptrVal2 + 8), (int)(*(uint32_t *)(*ptrVal2 + 0xc)), (Expr *)(uintptr_t)(0));
    charPtr3 = localVar_10;
    break;
  case 1088421888u:
    if (charPtr3 != (char *)0x0) goto label_004ba1e4;
    localVar_10 = (char *)Expr_New((int)(1), (void *)(uintptr_t)(ptrVal2 + 10), (int)(*(uint32_t *)(*ptrVal2 + 0xc)), (Expr *)(uintptr_t)(0));
    charPtr3 = localVar_10;
  }
label_004ba0fc:
  if ((charPtr3 != (char *)0x0) && (charPtr10 != (char *)0x0)) {
    *(char **)(charPtr10 + 0x1c) = charPtr3;
    *(char **)(localVar_10 + 0x20) = charPtr10;
    charPtr10 = (char *)0x0;
    localVar_c = (char *)0x0;
  }
  unary = Lexer_Next((Lexer *)(uintptr_t)(ptrVal2), (Token *)(uintptr_t)(ptrVal2 + 2));
  if (unary == 0) {
    localVar_8 = 1;
  }
  charPtr3 = localVar_10;
  charPtr9 = charPtr10;
  goto label_004b9cfa;
label_004ba29d:
  unary = localVar_4;
label_004ba2a1:
  if (charPtr9 != (char *)0x0) {
    charPtr3 = charPtr9;
  }
  if (charPtr3 != (char *)0x0) {
    charPtr9 = *(char **)(charPtr3 + 0x20);
    while (charPtr10 = charPtr9, charPtr10 != (char *)0x0) {
      charPtr3 = charPtr10;
      charPtr9 = *(char **)(charPtr10 + 0x20);
    }
    if (charPtr3 != (char *)0x0) {
      if (unary == 0) {
        *out = charPtr3;
        return (int)(1);
      }
      Expr_Free((Expr *)(uintptr_t)(charPtr3));
    }
  }
  if (ptrVal2[6] != 0x17) {
    do {
      unary = Lexer_Next((Lexer *)(uintptr_t)(ptrVal2), (Token *)(uintptr_t)(ptrVal2 + 2));
      if (unary == 0) break;
    } while (ptrVal2[6] != 0x17);
  }
  *out = 0;
  globalData_00a43e80 = 0;
  return (int)(0);

}
