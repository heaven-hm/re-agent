/*
 * Project I.G.I. (2000) - decompiled function 004BF850
 *
 * Name      : Parse_While
 * Module    : script
 * Signature : uint32_t Parse_While(int32_t arg1, uint32_t *arg2)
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

uint32_t Parse_While(int32_t arg1, uint32_t *arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;

  Parse_Keyword(arg1);
  uPtr1 = (uint32_t *)Mem_Alloc(0x14,4);
  *uPtr1 = 0;
  uPtr1[1] = 0;
  uPtr1[2] = 0;
  uPtr1[3] = 0;
  uPtr1[4] = 0;
  uPtr1[1] = 0;
  *uPtr1 = 0;
  uPtr1[2] = 4;
  *arg2 = uPtr1;
  iVal2 = Lexer_Next(arg1,arg1 + 8);
  if ((iVal2 != 0) && (**(char **)(arg1 + 0x1c) == '(')) {
    iVal2 = Expr_Parse(arg1,uPtr1 + 3,0);
    if (iVal2 != 0) {
      iVal2 = Lexer_Next(arg1,arg1 + 8);
      if (iVal2 != 0) {
        iVal2 = Parse_Block(arg1,uPtr1 + 4);
        if (iVal2 != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}
