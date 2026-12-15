/*
 * Project I.G.I. (2000) - decompiled function 004BF1F0
 *
 * Name      : Parse_Block
 * Module    : script
 * Signature : uint32_t Parse_Block(int32_t param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Parse_Block(int32_t param1, uint32_t * param2)
{
  uint32_t * uintPtr1;
  bool byteValue2;
  uint32_t * alloc;
  int32_t intValue4;
  uint32_t * alloc2;
  uint32_t uintValue6;
  char * charPtr7;
  uint32_t localVar_8;
  uint32_t localVar_4;

  *param2 = 0;
  alloc = (uint32_t *)Mem_Alloc(0x18,4);
  uintPtr1 = alloc + 3;
  alloc[2] = 1;
  alloc[1] = 0;
  *alloc = 0;
  *uintPtr1 = alloc + 4;
  alloc[5] = uintPtr1;
  alloc[4] = 0;
  intValue4 = Parse_Keyword(param1);
  if (intValue4 == 1) {
    intValue4 = Lexer_Next(param1,param1 + 8);
    if (intValue4 == 0) {
      Script_Error(string_Unexpected_end_of_file_00547db8);
      Block_Free(alloc);
      return 0;
    }
    byteValue2 = false;
  }
  else {
    byteValue2 = true;
  }
  do {
    intValue4 = Parse_Keyword(param1);
    if (intValue4 == 0) {
      intValue4 = Expr_ParseTokens(param1,&localVar_4,0,0);
      if (intValue4 == 0) {
        if (globalData_00a965a8 == 0) goto label_004bf376;
        charPtr7 = string_Script_error_Aborting_00547d80;
        goto label_004bf36e;
      }
      alloc2 = (uint32_t *)Mem_Alloc(0x10,4);
      alloc2[2] = 7;
      alloc2[1] = 0;
      *alloc2 = 0;
      alloc2[3] = localVar_4;
      List_AddTail(uintPtr1,alloc2);
    }
    else {
      if (intValue4 == 2) {
        if (byteValue2) {
          uintValue6 = Lexer_Line(param1);
          Script_Error(string_Unexpected_in_line_d_00547d9c,uintValue6);
          Block_Free(alloc);
          return 0;
        }
        *param2 = alloc;
        return 1;
      }
      intValue4 = Parse_Statement(param1,&localVar_8);
      if (intValue4 == 0) goto label_004bf376;
      List_AddTail(uintPtr1,localVar_8);
    }
    if (byteValue2) {
      *param2 = alloc;
      return 1;
    }
    intValue4 = Lexer_Next(param1,param1 + 8);
  } while (intValue4 != 0);
  charPtr7 = string_Unexpected_end_of_file_00547db8;
label_004bf36e:
  Script_Error(charPtr7);
label_004bf376:
  Block_Free(alloc);
  return 0;
}
