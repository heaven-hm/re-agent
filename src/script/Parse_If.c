/*
 * Project I.G.I. (2000) - decompiled function 004BF620
 *
 * Name      : Parse_If
 * Module    : script
 * Signature : int Parse_If(Lexer * lexer, Block ** blockPtr)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Parse_If(Lexer * lexer, Block ** blockPtr)
{
  int32_t lex = (int32_t)igi_guest_addr((const void *)(lexer));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(blockPtr));
  uint32_t * alloc;
  int32_t intValue2;
  uint32_t * alloc2;
  int32_t intValue4;

  Parse_Keyword((Lexer *)(uintptr_t)(lex));
  alloc = (uint32_t *)Mem_Alloc(0x24,4);
  alloc2 = alloc;
  for (intValue4 = 9; intValue4 != 0; intValue4 = intValue4 + -1) {
    *alloc2 = 0;
    alloc2 = alloc2 + 1;
  }
  alloc[1] = 0;
  *alloc = 0;
  intValue4 = lex + 8;
  alloc[2] = 2;
  alloc[5] = alloc + 6;
  alloc[6] = 0;
  alloc[7] = alloc + 5;
  *out = alloc;
  intValue2 = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(intValue4));
  if (intValue2 != 0) {
    if ((**(char **)(lex + 0x1c) != '(') ||
       (intValue2 = Expr_Parse(lex,alloc + 3,0), intValue2 == 0)) goto label_004bf7ef;
    intValue2 = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(intValue4));
    if (intValue2 != 0) {
      intValue2 = Parse_Block((Lexer *)(uintptr_t)(lex), (Block **)(uintptr_t)(alloc + 4));
      if (intValue2 == 0) goto label_004bf7ef;
      intValue2 = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(intValue4));
      if (intValue2 == 0) {
        return (int)(1);
      }
      intValue2 = Parse_Keyword((Lexer *)(uintptr_t)(lex));
      if (intValue2 != 4) {
label_004bf83d:
        Lexer_Unget((List *)(uintptr_t)(intValue4), (Token *)(uintptr_t)(intValue4));
        return (int)(1);
      }
      intValue2 = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(intValue4));
      if (intValue2 == 0) {
        Script_Error(string_Unexpected_end_of_file_00547db8);
        return (int)(1);
      }
      intValue2 = Parse_Keyword((Lexer *)(uintptr_t)(lex));
      if (intValue2 != 3) {
label_004bf80b:
        intValue4 = Parse_Block((Lexer *)(uintptr_t)(lex), (Block **)(uintptr_t)(alloc + 8));
        if (intValue4 != 0) {
          return (int)(1);
        }
        goto label_004bf7ef;
      }
      intValue2 = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(intValue4));
      while (intValue2 != 0) {
        if (**(char **)(lex + 0x1c) != '(') goto label_004bf7ef;
        alloc2 = (uint32_t *)Mem_Alloc(0x14,4);
        *alloc2 = 0;
        alloc2[1] = 0;
        alloc2[2] = 0;
        alloc2[3] = 0;
        alloc2[4] = 0;
        alloc2[1] = 0;
        *alloc2 = 0;
        alloc2[2] = 3;
        List_AddTail((List *)(uintptr_t)(alloc + 5), (Node *)(uintptr_t)(alloc2));
        intValue2 = Expr_Parse(lex,alloc2 + 3,0);
        if (intValue2 == 0) goto label_004bf7ef;
        intValue2 = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(intValue4));
        if (intValue2 == 0) break;
        intValue2 = Parse_Block((Lexer *)(uintptr_t)(lex), (Block **)(uintptr_t)(alloc2 + 4));
        if (intValue2 == 0) goto label_004bf7ef;
        intValue2 = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(intValue4));
        if (intValue2 == 0) {
          return (int)(1);
        }
        intValue2 = Parse_Keyword((Lexer *)(uintptr_t)(lex));
        if (intValue2 != 4) goto label_004bf83d;
        intValue2 = Lexer_Next((Lexer *)(uintptr_t)((Lexer *)(lex)), (Token *)(uintptr_t)((Token *)0));
        if (intValue2 == 0) break;
        intValue2 = Parse_Keyword((Lexer *)(uintptr_t)(lex));
        if (intValue2 != 3) goto label_004bf80b;
        intValue2 = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(intValue4));
      }
    }
  }
  Script_Error(string_Unexpected_end_of_file_00547db8);
label_004bf7ef:
  Block_Free((Block *)(uintptr_t)(*out));
  *out = 0;
  return (int)(0);

}
