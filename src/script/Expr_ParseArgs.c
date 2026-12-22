/*
 * Project I.G.I. (2000) - decompiled function 004BA4C0
 *
 * Name      : Expr_ParseArgs
 * Module    : script
 * Signature : ScriptArgs * Expr_ParseArgs(ScriptLexer * scriptLexer, ScriptSymbol * scriptSymbol)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ScriptArgs * Expr_ParseArgs(ScriptLexer * scriptLexer, ScriptSymbol * scriptSymbol)
{
  int32_t lex = (int32_t)igi_guest_addr((const void *)(scriptLexer));
  int32_t sym = (int32_t)igi_guest_addr((const void *)(scriptSymbol));
  uint32_t * alloc;
  int32_t index;
  uint32_t uintValue3;
  uint32_t * alloc2;
  int32_t * ptrVal5;
  uint32_t uintValue6;
  int32_t innerIndex;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  char * charPtr10;

  alloc = (uint32_t *)Mem_Alloc(globalData_00a969c0 * 4,4);
  if ((sym != 0) && (*(int32_t *)(sym + 0xc) != -1)) {
    innerIndex = 0;
    uintPtr8 = alloc;
    if (0 < *(int32_t *)(sym + 0xc)) {
      do {
        index = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(lex + 8));
        if (index == 0) {
          uintValue3 = Lexer_LineText((Lexer *)(uintptr_t)(lex));
          uintValue3 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(lex)));
          charPtr10 = string_Parse_error_missing_in_lin_00547658;
label_004ba732:
          Script_Error(charPtr10,uintValue3);
label_004ba73a:
          if (0 < innerIndex) {
            uintPtr8 = alloc;
            do {
              Expr_Free((Expr *)(uintptr_t)(*uintPtr8));
              uintPtr8 = uintPtr8 + 1;
              innerIndex = innerIndex + -1;
            } while (innerIndex != 0);
          }
          Mem_Free((void *)(uintptr_t)(alloc));
          return (ScriptArgs *)((int32_t *)0x0);
        }
        index = Expr_ParseTokens((ScriptLexer *)(uintptr_t)(lex), (Expr **)(uintptr_t)(uintPtr8), (int)(0), (int)(1));
        if (index == 0) goto label_004ba73a;
        if ((*(int32_t *)(lex + 0x18) != 0x18) && (innerIndex < *(int32_t *)(sym + 0xc) + -1)) {
          uintValue3 = Lexer_LineText((Lexer *)(uintptr_t)(lex));
          uintValue3 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(lex)));
          charPtr10 = string_Too_few_arguments_to_functions_i_00547628;
          goto label_004ba732;
        }
        innerIndex = innerIndex + 1;
        uintPtr8 = uintPtr8 + 1;
      } while (innerIndex < *(int32_t *)(sym + 0xc));
    }
    if (*(int32_t *)(sym + 0xc) != 0) {
      if (*(int32_t *)(lex + 0x18) == 0x18) {
        uintValue3 = Lexer_LineText((Lexer *)(uintptr_t)(lex));
        uintValue3 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(lex)));
        Script_Error(string_Too_many_arguments_to_function_i_00547684,uintValue3);
        Mem_Free((void *)(uintptr_t)(alloc));
        return (ScriptArgs *)((int32_t *)0x0);
      }
      if (*(int32_t *)(lex + 0x18) != 0x16) {
        uintValue3 = Lexer_LineText((Lexer *)(uintptr_t)(lex));
        uintValue3 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(lex)));
        Script_Error(string_Syntax_error_in_line_d_s_00547590,uintValue3);
        Mem_Free((void *)(uintptr_t)(alloc));
        return (ScriptArgs *)((int32_t *)0x0);
      }
      alloc2 = (uint32_t *)Mem_Alloc(*(int32_t *)(sym + 0xc) * 4 + 4,4);
      uintPtr8 = alloc2;
      for (uintValue6 = *(int32_t *)(sym + 0xc) * 4 + 4U >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
        *uintPtr8 = 0;
        uintPtr8 = uintPtr8 + 1;
      }
      for (innerIndex = 0; innerIndex != 0; innerIndex = innerIndex + -1) {
        *(uint8_t *)uintPtr8 = 0;
        uintPtr8 = (uint32_t *)((int32_t)uintPtr8 + 1);
      }
      uintPtr8 = alloc;
      uintPtr9 = alloc2;
      for (uintValue6 = *(uint32_t *)(sym + 0xc) & 0x3fffffff; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
        *uintPtr9 = *uintPtr8;
        uintPtr8 = uintPtr8 + 1;
        uintPtr9 = uintPtr9 + 1;
      }
      for (innerIndex = 0; innerIndex != 0; innerIndex = innerIndex + -1) {
        *(uint8_t *)uintPtr9 = *(uint8_t *)uintPtr8;
        uintPtr8 = (uint32_t *)((int32_t)uintPtr8 + 1);
        uintPtr9 = (uint32_t *)((int32_t)uintPtr9 + 1);
      }
      Mem_Free((void *)(uintptr_t)(alloc));
      ptrVal5 = (int32_t *)Mem_Alloc(0xc,4);
      ptrVal5[2] = (int32_t)alloc2;
      ptrVal5[1] = 0;
      *ptrVal5 = *(int32_t *)(sym + 0xc);
      return (ScriptArgs *)(ptrVal5);
    }
    innerIndex = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(lex + 8));
    if (innerIndex != 0) {
      if (*(int32_t *)(lex + 0x18) == 0x16) {
        Mem_Free((void *)(uintptr_t)(alloc));
        ptrVal5 = (int32_t *)Mem_Alloc(0xc,4);
        ptrVal5[2] = 0;
        ptrVal5[1] = 0;
        *ptrVal5 = 0;
        return (ScriptArgs *)(ptrVal5);
      }
      uintValue3 = Lexer_LineText((Lexer *)(uintptr_t)(lex));
      uintValue3 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(lex)));
      Script_Error(string_Too_many_arguments_to_function_i_00547684,uintValue3);
      Mem_Free((void *)(uintptr_t)(alloc));
      return (ScriptArgs *)((int32_t *)0x0);
    }
label_004ba5c2:
    Mem_Free((void *)(uintptr_t)(alloc));
    return (ScriptArgs *)((int32_t *)0x0);
  }
  innerIndex = 0;
  if (0 < globalData_00a969c0) {
    uintPtr8 = alloc;
    do {
      *uintPtr8 = 0;
      index = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(lex + 8));
      if (index == 0) {
        uintValue3 = Lexer_LineText((Lexer *)(uintptr_t)(lex));
        uintValue3 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(lex)));
        Script_Error(string_Parse_error_missing_in_lin_00547658,uintValue3);
        if (0 < innerIndex) {
          uintPtr8 = alloc;
          do {
            Expr_Free((Expr *)(uintptr_t)(*uintPtr8));
            uintPtr8 = uintPtr8 + 1;
            innerIndex = innerIndex + -1;
          } while (innerIndex != 0);
        }
        goto label_004ba5c2;
      }
      if (*(int32_t *)(lex + 0x18) == 0x16) {
label_004ba553:
        if (innerIndex < globalData_00a969c0) {
          if (*(int32_t *)(lex + 0x18) != 0x16) {
            uintValue3 = Lexer_LineText((Lexer *)(uintptr_t)(lex));
            uintValue3 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(lex)));
            Script_Error(string_Syntax_error_in_line_d_s_00547590,uintValue3);
            Mem_Free((void *)(uintptr_t)(alloc));
            return (ScriptArgs *)((int32_t *)0x0);
          }
          uintValue6 = innerIndex * 4 + 4;
          alloc2 = (uint32_t *)Mem_Alloc(uintValue6,4);
          uintPtr8 = alloc2;
          for (uintValue6 = uintValue6 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
            *uintPtr8 = 0;
            uintPtr8 = uintPtr8 + 1;
          }
          for (index = 0; index != 0; index = index + -1) {
            *(uint8_t *)uintPtr8 = 0;
            uintPtr8 = (uint32_t *)((int32_t)uintPtr8 + 1);
          }
          if (innerIndex != 0) {
            uintPtr8 = alloc;
            uintPtr9 = alloc2;
            for (index = innerIndex; index != 0; index = index + -1) {
              *uintPtr9 = *uintPtr8;
              uintPtr8 = uintPtr8 + 1;
              uintPtr9 = uintPtr9 + 1;
            }
          }
          Mem_Free((void *)(uintptr_t)(alloc));
          ptrVal5 = (int32_t *)Mem_Alloc(0xc,4);
          ptrVal5[2] = (int32_t)alloc2;
          *ptrVal5 = innerIndex;
          ptrVal5[1] = 0;
          return (ScriptArgs *)(ptrVal5);
        }
        break;
      }
      index = Expr_ParseTokens((ScriptLexer *)(uintptr_t)(lex), (Expr **)(uintptr_t)(uintPtr8), (int)(0), (int)(1));
      if ((index != 0) && (*(int32_t *)(lex + 0x18) != 0x18)) {
        innerIndex = innerIndex + 1;
        goto label_004ba553;
      }
      innerIndex = innerIndex + 1;
      uintPtr8 = uintPtr8 + 1;
    } while (innerIndex < globalData_00a969c0);
  }
  uintValue3 = Lexer_LineText((Lexer *)(uintptr_t)(lex));
  uintValue3 = Lexer_TextLine((Lexer *)(uintptr_t)((Lexer *)(lex)));
  Script_Error(string_Too_many_arguments_to_function_i_00547684,uintValue3);
  Mem_Free((void *)(uintptr_t)(alloc));
  return (ScriptArgs *)((int32_t *)0x0);

}
