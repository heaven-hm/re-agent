/*
 * Project I.G.I. (2000) - decompiled function 004BF580
 *
 * Name      : Parse_Statement
 * Module    : script
 * Signature : uint32_t Parse_Statement(uint32_t arg1, uint32_t arg2)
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

uint32_t Parse_Statement(uint32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;

  uVal1 = Parse_Keyword(arg1);
  switch(igi_float_bits(uVal1)) {
  case 1065353216u:
    uVal1 = Parse_Block(arg1,arg2);
    return uVal1;
  default:
    uVal1 = Lexer_Line(arg1);
    Script_Error(string_Syntax_error_in_line_d_00547df4,uVal1);
    return 0;
  case 1077936128u:
    uVal1 = Parse_If(arg1,arg2);
    return uVal1;
  case 1082130432u:
    uVal1 = Lexer_Line(arg1);
    Script_Error(string_else_without_matching_if_in_l_00547e0c,uVal1);
    return 0;
  case 1086324736u:
    uVal1 = Parse_While(arg1,arg2);
    return uVal1;
  }
}
