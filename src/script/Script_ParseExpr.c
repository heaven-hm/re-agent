/*
 * Project I.G.I. (2000) - decompiled function 004B86E0
 *
 * Name      : Script_ParseExpr
 * Module    : script
 * Signature : Expr * Script_ParseExpr(const char * text2)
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

Expr * Script_ParseExpr(const char * text2)
{
  char * text = (char *)igi_ptr((uintptr_t)(text2));
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  char * charPtr4;
  uint32_t localVar_854;
  uint8_t localVar_850 [32];
  uint8_t localVar_830 [48];
  uint8_t localVar_800 [2048];

  Lexer_Init(localVar_830,localVar_850,localVar_800,0x800);
  uintValue3 = 0xffffffff;
  charPtr4 = text;
  do {
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charValue1 = *charPtr4;
    charPtr4 = charPtr4 + 1;
  } while (charValue1 != '\0');
  Reader_InitMem(localVar_850,text,~uintValue3 - 1);
  intValue2 = Expr_Parse(localVar_830,&localVar_854,0);
  if (intValue2 == 0) {
    Reader_Free((Reader *)(uintptr_t)(localVar_850));
    return (Expr *)igi_guest_ptr((uint32_t)(0));
  }
  Reader_Free((Reader *)(uintptr_t)(localVar_850));
  return (Expr *)igi_guest_ptr((uint32_t)(localVar_854));

}
