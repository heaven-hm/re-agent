/*
 * Project I.G.I. (2000) - decompiled function 004BF580
 *
 * Name      : Parse_Statement
 * Module    : script
 * Signature : uint32_t Parse_Statement(uint32_t lex, uint32_t out)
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

uint32_t Parse_Statement(uint32_t lex, uint32_t out)
{
  uint32_t uintValue1;

  uintValue1 = Parse_Keyword(lex);
  switch(igi_float_bits(uintValue1)) {
  case 1065353216u:
    uintValue1 = Parse_Block(lex,out);
    return uintValue1;
  default:
    uintValue1 = Lexer_Line(lex);
    Script_Error(string_Syntax_error_in_line_d_00547df4,uintValue1);
    return 0;
  case 1077936128u:
    uintValue1 = Parse_If(lex,out);
    return uintValue1;
  case 1082130432u:
    uintValue1 = Lexer_Line(lex);
    Script_Error(string_else_without_matching_if_in_l_00547e0c,uintValue1);
    return 0;
  case 1086324736u:
    uintValue1 = Parse_While(lex,out);
    return uintValue1;
  }
}
