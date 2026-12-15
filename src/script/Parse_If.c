/*
 * Project I.G.I. (2000) - decompiled function 004BF620
 *
 * Name      : Parse_If
 * Module    : script
 * Signature : uint32_t Parse_If(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Parse_If(int32_t arg1, uint32_t *arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t * uPtr3;
  int32_t iVal4;

  Parse_Keyword(arg1);
  uPtr1 = (uint32_t *)Mem_Alloc(0x24,4);
  uPtr3 = uPtr1;
  for (iVal4 = 9; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr3 = 0;
    uPtr3 = uPtr3 + 1;
  }
  uPtr1[1] = 0;
  *uPtr1 = 0;
  iVal4 = arg1 + 8;
  uPtr1[2] = 2;
  uPtr1[5] = uPtr1 + 6;
  uPtr1[6] = 0;
  uPtr1[7] = uPtr1 + 5;
  *arg2 = uPtr1;
  iVal2 = Lexer_Next(arg1,iVal4);
  if (iVal2 != 0) {
    if ((**(char **)(arg1 + 0x1c) != '(') ||
       (iVal2 = Expr_Parse(arg1,uPtr1 + 3,0), iVal2 == 0)) goto label_004bf7ef;
    iVal2 = Lexer_Next(arg1,iVal4);
    if (iVal2 != 0) {
      iVal2 = Parse_Block(arg1,uPtr1 + 4);
      if (iVal2 == 0) goto label_004bf7ef;
      iVal2 = Lexer_Next(arg1,iVal4);
      if (iVal2 == 0) {
        return 1;
      }
      iVal2 = Parse_Keyword(arg1);
      if (iVal2 != 4) {
label_004bf83d:
        Lexer_Unget(iVal4,iVal4);
        return 1;
      }
      iVal2 = Lexer_Next(arg1,iVal4);
      if (iVal2 == 0) {
        Script_Error(string_Unexpected_end_of_file_00547db8);
        return 1;
      }
      iVal2 = Parse_Keyword(arg1);
      if (iVal2 != 3) {
label_004bf80b:
        iVal4 = Parse_Block(arg1,uPtr1 + 8);
        if (iVal4 != 0) {
          return 1;
        }
        goto label_004bf7ef;
      }
      iVal2 = Lexer_Next(arg1,iVal4);
      while (iVal2 != 0) {
        if (**(char **)(arg1 + 0x1c) != '(') goto label_004bf7ef;
        uPtr3 = (uint32_t *)Mem_Alloc(0x14,4);
        *uPtr3 = 0;
        uPtr3[1] = 0;
        uPtr3[2] = 0;
        uPtr3[3] = 0;
        uPtr3[4] = 0;
        uPtr3[1] = 0;
        *uPtr3 = 0;
        uPtr3[2] = 3;
        List_AddTail(uPtr1 + 5,uPtr3);
        iVal2 = Expr_Parse(arg1,uPtr3 + 3,0);
        if (iVal2 == 0) goto label_004bf7ef;
        iVal2 = Lexer_Next(arg1,iVal4);
        if (iVal2 == 0) break;
        iVal2 = Parse_Block(arg1,uPtr3 + 4);
        if (iVal2 == 0) goto label_004bf7ef;
        iVal2 = Lexer_Next(arg1,iVal4);
        if (iVal2 == 0) {
          return 1;
        }
        iVal2 = Parse_Keyword(arg1);
        if (iVal2 != 4) goto label_004bf83d;
        iVal2 = Lexer_Next(arg1);
        if (iVal2 == 0) break;
        iVal2 = Parse_Keyword(arg1);
        if (iVal2 != 3) goto label_004bf80b;
        iVal2 = Lexer_Next(arg1,iVal4);
      }
    }
  }
  Script_Error(string_Unexpected_end_of_file_00547db8);
label_004bf7ef:
  Block_Free(*arg2);
  *arg2 = 0;
  return 0;
}
