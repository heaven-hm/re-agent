/*
 * Project I.G.I. (2000) - decompiled function 004BF850
 *
 * Name      : Parse_While
 * Module    : script
 * Signature : uint32_t Parse_While(int32_t lex, uint32_t * out)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Parse_While(int32_t lex, uint32_t * out)
{
  uint32_t * alloc;
  int32_t intValue2;

  Parse_Keyword(lex);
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
  intValue2 = Lexer_Next(lex,lex + 8);
  if ((intValue2 != 0) && (**(char **)(lex + 0x1c) == '(')) {
    intValue2 = Expr_Parse(lex,alloc + 3,0);
    if (intValue2 != 0) {
      intValue2 = Lexer_Next(lex,lex + 8);
      if (intValue2 != 0) {
        intValue2 = Parse_Block(lex,alloc + 4);
        if (intValue2 != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}
