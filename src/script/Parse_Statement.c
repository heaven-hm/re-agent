/*
 * Project I.G.I. (2000) - decompiled function 004BF580
 *
 * Name      : Parse_Statement
 * Module    : script
 * Signature : uint32_t Parse_Statement(uint32_t parameter1,uint32_t parameter2)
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

uint32_t Parse_Statement(uint32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;

  unsignedValue1 = Sys_While(parameter1);
  switch(unsignedValue1) {
  case 1:
    unsignedValue1 = Sys_UnexpectedEndOfFile(parameter1,parameter2);
    return unsignedValue1;
  default:
    unsignedValue1 = Lexer_Line(parameter1);
    Script_Error(string_Syntax_error_in_line_d_00547df4,unsignedValue1);
    return 0;
  case 3:
    unsignedValue1 = Parse_If(parameter1,parameter2);
    return unsignedValue1;
  case 4:
    unsignedValue1 = Lexer_Line(parameter1);
    Script_Error(string_else_without_matching_if_in_l_00547e0c,unsignedValue1);
    return 0;
  case 6:
    unsignedValue1 = Parse_While(parameter1,parameter2);
    return unsignedValue1;
  }
}
