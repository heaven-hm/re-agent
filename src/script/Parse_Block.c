/*
 * Project I.G.I. (2000) - decompiled function 004BF1F0
 *
 * Name      : Parse_Block
 * Module    : script
 * Signature : uint32_t Parse_Block(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Parse_Block(int32_t arg1, uint32_t *arg2)
{
  uint32_t * uPtr1;
  bool bVal2;
  uint32_t * uPtr3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t uVal6;
  char * cPtr7;
  uint32_t local_8;
  uint32_t local_4;

  *arg2 = 0;
  uPtr3 = (uint32_t *)Mem_Alloc(0x18,4);
  uPtr1 = uPtr3 + 3;
  uPtr3[2] = 1;
  uPtr3[1] = 0;
  *uPtr3 = 0;
  *uPtr1 = uPtr3 + 4;
  uPtr3[5] = uPtr1;
  uPtr3[4] = 0;
  iVal4 = Parse_Keyword(arg1);
  if (iVal4 == 1) {
    iVal4 = Lexer_Next(arg1,arg1 + 8);
    if (iVal4 == 0) {
      Script_Error(string_Unexpected_end_of_file_00547db8);
      Block_Free(uPtr3);
      return 0;
    }
    bVal2 = false;
  }
  else {
    bVal2 = true;
  }
  do {
    iVal4 = Parse_Keyword(arg1);
    if (iVal4 == 0) {
      iVal4 = Expr_ParseTokens(arg1,&local_4,0,0);
      if (iVal4 == 0) {
        if (globalData_00a965a8 == 0) goto label_004bf376;
        cPtr7 = string_Script_error_Aborting_00547d80;
        goto label_004bf36e;
      }
      uPtr5 = (uint32_t *)Mem_Alloc(0x10,4);
      uPtr5[2] = 7;
      uPtr5[1] = 0;
      *uPtr5 = 0;
      uPtr5[3] = local_4;
      List_AddTail(uPtr1,uPtr5);
    }
    else {
      if (iVal4 == 2) {
        if (bVal2) {
          uVal6 = Lexer_Line(arg1);
          Script_Error(string_Unexpected_in_line_d_00547d9c,uVal6);
          Block_Free(uPtr3);
          return 0;
        }
        *arg2 = uPtr3;
        return 1;
      }
      iVal4 = Parse_Statement(arg1,&local_8);
      if (iVal4 == 0) goto label_004bf376;
      List_AddTail(uPtr1,local_8);
    }
    if (bVal2) {
      *arg2 = uPtr3;
      return 1;
    }
    iVal4 = Lexer_Next(arg1,arg1 + 8);
  } while (iVal4 != 0);
  cPtr7 = string_Unexpected_end_of_file_00547db8;
label_004bf36e:
  Script_Error(cPtr7);
label_004bf376:
  Block_Free(uPtr3);
  return 0;
}
