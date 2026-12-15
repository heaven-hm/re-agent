/*
 * Project I.G.I. (2000) - decompiled function 004BF620
 *
 * Name      : Parse_If
 * Module    : script
 * Signature : uint32_t Parse_If(int32_t lex, uint32_t * out)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Parse_If(int32_t lex, uint32_t * out)
{
  uint32_t * alloc;
  int32_t intValue2;
  uint32_t * alloc2;
  int32_t intValue4;

  Parse_Keyword(lex);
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
  intValue2 = Lexer_Next(lex,intValue4);
  if (intValue2 != 0) {
    if ((**(char **)(lex + 0x1c) != '(') ||
       (intValue2 = Expr_Parse(lex,alloc + 3,0), intValue2 == 0)) goto label_004bf7ef;
    intValue2 = Lexer_Next(lex,intValue4);
    if (intValue2 != 0) {
      intValue2 = Parse_Block(lex,alloc + 4);
      if (intValue2 == 0) goto label_004bf7ef;
      intValue2 = Lexer_Next(lex,intValue4);
      if (intValue2 == 0) {
        return 1;
      }
      intValue2 = Parse_Keyword(lex);
      if (intValue2 != 4) {
label_004bf83d:
        Lexer_Unget(intValue4,intValue4);
        return 1;
      }
      intValue2 = Lexer_Next(lex,intValue4);
      if (intValue2 == 0) {
        Script_Error(string_Unexpected_end_of_file_00547db8);
        return 1;
      }
      intValue2 = Parse_Keyword(lex);
      if (intValue2 != 3) {
label_004bf80b:
        intValue4 = Parse_Block(lex,alloc + 8);
        if (intValue4 != 0) {
          return 1;
        }
        goto label_004bf7ef;
      }
      intValue2 = Lexer_Next(lex,intValue4);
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
        List_AddTail(alloc + 5,alloc2);
        intValue2 = Expr_Parse(lex,alloc2 + 3,0);
        if (intValue2 == 0) goto label_004bf7ef;
        intValue2 = Lexer_Next(lex,intValue4);
        if (intValue2 == 0) break;
        intValue2 = Parse_Block(lex,alloc2 + 4);
        if (intValue2 == 0) goto label_004bf7ef;
        intValue2 = Lexer_Next(lex,intValue4);
        if (intValue2 == 0) {
          return 1;
        }
        intValue2 = Parse_Keyword(lex);
        if (intValue2 != 4) goto label_004bf83d;
        intValue2 = Lexer_Next(lex);
        if (intValue2 == 0) break;
        intValue2 = Parse_Keyword(lex);
        if (intValue2 != 3) goto label_004bf80b;
        intValue2 = Lexer_Next(lex,intValue4);
      }
    }
  }
  Script_Error(string_Unexpected_end_of_file_00547db8);
label_004bf7ef:
  Block_Free(*out);
  *out = 0;
  return 0;
}
