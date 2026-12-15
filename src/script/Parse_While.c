/*
 * Project I.G.I. (2000) - decompiled function 004BF850
 *
 * Name      : Parse_While
 * Module    : script
 * Signature : uint32_t Parse_While(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Parse_While(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;

  Sys_While(parameter1);
  unsignedPointer1 = (uint32_t *)Mem_Alloc(0x14,4);
  *unsignedPointer1 = 0;
  unsignedPointer1[1] = 0;
  unsignedPointer1[2] = 0;
  unsignedPointer1[3] = 0;
  unsignedPointer1[4] = 0;
  unsignedPointer1[1] = 0;
  *unsignedPointer1 = 0;
  unsignedPointer1[2] = 4;
  *parameter2 = unsignedPointer1;
  integerValue2 = Lexer_Next(parameter1,parameter1 + 8);
  if ((integerValue2 != 0) && (**(char **)(parameter1 + 0x1c) == '(')) {
    integerValue2 = Expr_Parse(parameter1,unsignedPointer1 + 3,0);
    if (integerValue2 != 0) {
      integerValue2 = Lexer_Next(parameter1,parameter1 + 8);
      if (integerValue2 != 0) {
        integerValue2 = Sys_UnexpectedEndOfFile(parameter1,unsignedPointer1 + 4);
        if (integerValue2 != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}
