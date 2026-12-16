/*
 * Project I.G.I. (2000) - decompiled function 004B9CA0
 *
 * Name      : Expr_Parse
 * Module    : script
 * Signature : uint32_t Expr_Parse(int32_t lex, uint32_t out)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Expr_Parse(int32_t lex, uint32_t out)
{
  int32_t intValue1;
  uint32_t uintValue2;

  intValue1 = Lexer_Next((Lexer *)(uintptr_t)(lex), (Token *)(uintptr_t)(lex + 8));
  if (intValue1 == 0) {
    return 0;
  }
  uintValue2 = Expr_ParseTokens((ScriptLexer *)(uintptr_t)(lex), (Expr **)(uintptr_t)(out), (int)(0), (int)(0));
  return uintValue2;
}
