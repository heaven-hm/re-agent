/*
 * Project I.G.I. (2000) - decompiled function 004BF1F0
 *
 * Name      : Parse_Block
 * Module    : script
 * Signature : uint32_t Parse_Block(int32_t parameter1,uint32_t *parameter2)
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

uint32_t Parse_Block(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t *unsignedPointer1;
  bool byteValue2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t unsignedValue6;
  char *codePointer7;
  uint32_t localValue_8;
  uint32_t localValue_4;

  *parameter2 = 0;
  unsignedPointer3 = (uint32_t *)Mem_Alloc(0x18,4);
  unsignedPointer1 = unsignedPointer3 + 3;
  unsignedPointer3[2] = 1;
  unsignedPointer3[1] = 0;
  *unsignedPointer3 = 0;
  *unsignedPointer1 = unsignedPointer3 + 4;
  unsignedPointer3[5] = unsignedPointer1;
  unsignedPointer3[4] = 0;
  integerValue4 = Parse_Keyword(parameter1);
  if (integerValue4 == 1) {
    integerValue4 = Lexer_Next(parameter1,parameter1 + 8);
    if (integerValue4 == 0) {
      Script_Error(string_Unexpected_end_of_file_00547db8);
      Block_Free(unsignedPointer3);
      return 0;
    }
    byteValue2 = false;
  }
  else {
    byteValue2 = true;
  }
  do {
    integerValue4 = Parse_Keyword(parameter1);
    if (integerValue4 == 0) {
      integerValue4 = Expr_ParseTokens(parameter1,&localValue_4,0,0);
      if (integerValue4 == 0) {
        if (globalData_00a965a8 == 0) goto label_004bf376;
        codePointer7 = string_Script_error_Aborting_00547d80;
        goto label_004bf36e;
      }
      unsignedPointer5 = (uint32_t *)Mem_Alloc(0x10,4);
      unsignedPointer5[2] = 7;
      unsignedPointer5[1] = 0;
      *unsignedPointer5 = 0;
      unsignedPointer5[3] = localValue_4;
      List_AddTail(unsignedPointer1,unsignedPointer5);
    }
    else {
      if (integerValue4 == 2) {
        if (byteValue2) {
          unsignedValue6 = Lexer_Line(parameter1);
          Script_Error(string_Unexpected_in_line_d_00547d9c,unsignedValue6);
          Block_Free(unsignedPointer3);
          return 0;
        }
        *parameter2 = unsignedPointer3;
        return 1;
      }
      integerValue4 = Parse_Statement(parameter1,&localValue_8);
      if (integerValue4 == 0) goto label_004bf376;
      List_AddTail(unsignedPointer1,localValue_8);
    }
    if (byteValue2) {
      *parameter2 = unsignedPointer3;
      return 1;
    }
    integerValue4 = Lexer_Next(parameter1,parameter1 + 8);
  } while (integerValue4 != 0);
  codePointer7 = string_Unexpected_end_of_file_00547db8;
label_004bf36e:
  Script_Error(codePointer7);
label_004bf376:
  Block_Free(unsignedPointer3);
  return 0;
}
