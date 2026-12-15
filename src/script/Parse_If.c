/*
 * Project I.G.I. (2000) - decompiled function 004BF620
 *
 * Name      : Parse_If
 * Module    : script
 * Signature : uint32_t Parse_If(int32_t parameter1,uint32_t *parameter2)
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

uint32_t Parse_If(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;

  Sys_While(parameter1);
  unsignedPointer1 = (uint32_t *)Mem_Alloc(0x24,4);
  unsignedPointer3 = unsignedPointer1;
  for (integerValue4 = 9; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  unsignedPointer1[1] = 0;
  *unsignedPointer1 = 0;
  integerValue4 = parameter1 + 8;
  unsignedPointer1[2] = 2;
  unsignedPointer1[5] = unsignedPointer1 + 6;
  unsignedPointer1[6] = 0;
  unsignedPointer1[7] = unsignedPointer1 + 5;
  *parameter2 = unsignedPointer1;
  integerValue2 = Lexer_Next(parameter1,integerValue4);
  if (integerValue2 != 0) {
    if ((**(char **)(parameter1 + 0x1c) != '(') ||
       (integerValue2 = Expr_Parse(parameter1,unsignedPointer1 + 3,0), integerValue2 == 0)) goto label_004bf7ef;
    integerValue2 = Lexer_Next(parameter1,integerValue4);
    if (integerValue2 != 0) {
      integerValue2 = Sys_UnexpectedEndOfFile(parameter1,unsignedPointer1 + 4);
      if (integerValue2 == 0) goto label_004bf7ef;
      integerValue2 = Lexer_Next(parameter1,integerValue4);
      if (integerValue2 == 0) {
        return 1;
      }
      integerValue2 = Sys_While(parameter1);
      if (integerValue2 != 4) {
label_004bf83d:
        Lexer_Unget(integerValue4,integerValue4);
        return 1;
      }
      integerValue2 = Lexer_Next(parameter1,integerValue4);
      if (integerValue2 == 0) {
        Script_Error(string_Unexpected_end_of_file_00547db8);
        return 1;
      }
      integerValue2 = Sys_While(parameter1);
      if (integerValue2 != 3) {
label_004bf80b:
        integerValue4 = Sys_UnexpectedEndOfFile(parameter1,unsignedPointer1 + 8);
        if (integerValue4 != 0) {
          return 1;
        }
        goto label_004bf7ef;
      }
      integerValue2 = Lexer_Next(parameter1,integerValue4);
      while (integerValue2 != 0) {
        if (**(char **)(parameter1 + 0x1c) != '(') goto label_004bf7ef;
        unsignedPointer3 = (uint32_t *)Mem_Alloc(0x14,4);
        *unsignedPointer3 = 0;
        unsignedPointer3[1] = 0;
        unsignedPointer3[2] = 0;
        unsignedPointer3[3] = 0;
        unsignedPointer3[4] = 0;
        unsignedPointer3[1] = 0;
        *unsignedPointer3 = 0;
        unsignedPointer3[2] = 3;
        List_AddTail(unsignedPointer1 + 5,unsignedPointer3);
        integerValue2 = Expr_Parse(parameter1,unsignedPointer3 + 3,0);
        if (integerValue2 == 0) goto label_004bf7ef;
        integerValue2 = Lexer_Next(parameter1,integerValue4);
        if (integerValue2 == 0) break;
        integerValue2 = Sys_UnexpectedEndOfFile(parameter1,unsignedPointer3 + 4);
        if (integerValue2 == 0) goto label_004bf7ef;
        integerValue2 = Lexer_Next(parameter1,integerValue4);
        if (integerValue2 == 0) {
          return 1;
        }
        integerValue2 = Sys_While(parameter1);
        if (integerValue2 != 4) goto label_004bf83d;
        integerValue2 = Lexer_Next(parameter1);
        if (integerValue2 == 0) break;
        integerValue2 = Sys_While(parameter1);
        if (integerValue2 != 3) goto label_004bf80b;
        integerValue2 = Lexer_Next(parameter1,integerValue4);
      }
    }
  }
  Script_Error(string_Unexpected_end_of_file_00547db8);
label_004bf7ef:
  Block_Free(*parameter2);
  *parameter2 = 0;
  return 0;
}
