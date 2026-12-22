/*
 * Project I.G.I. (2000) - decompiled function 004BF850
 *
 * Name      : Parse_While
 * Module    : script
 * Signature : int Parse_While(Lexer * lexer, Block ** blockPtr)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Parse_While(Lexer * lexer, Block ** blockPtr)
{
  int32_t lex = (int32_t)igi_guest_addr((const void *)(lexer));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(blockPtr));
  uint32_t * alloc;
  int32_t intValue2;

  Parse_Keyword((Lexer *)(uintptr_t)(lex));
  alloc = (uint32_t *)Mem_Alloc(0x14,4);
  *alloc = 0;
  alloc[1] = 0;
  alloc[2] = 0;
  alloc[3] = 0;
  alloc[4] = 0;
  alloc[1] = 0;
  *alloc = 0;
  alloc[2] = 4;
  *out = alloc;
  intValue2 = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(lex + 8));
  if ((intValue2 != 0) && (**(char **)(lex + 0x1c) == '(')) {
    intValue2 = Expr_Parse(lex,alloc + 3,0);
    if (intValue2 != 0) {
      intValue2 = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(lex + 8));
      if (intValue2 != 0) {
        intValue2 = Parse_Block((Lexer *)(uintptr_t)(lex), (Block **)(uintptr_t)(alloc + 4));
        if (intValue2 != 0) {
          return (int)(1);
        }
      }
    }
  }
  return (int)(0);

}
