/*
 * Project I.G.I. (2000) - decompiled function 004B8770
 *
 * Name      : Script_EvalExpr
 * Module    : script
 * Signature : uint32_t Script_EvalExpr(char * text)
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

uint32_t Script_EvalExpr(char * text)
{
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char * charPtr5;
  uint32_t localVar_854;
  uint8_t localVar_850 [32];
  uint8_t localVar_830 [48];
  uint8_t localVar_800 [2048];

  Lexer_Init(localVar_830,localVar_850,localVar_800,0x800);
  uintValue4 = 0xffffffff;
  charPtr5 = text;
  do {
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr5 + 1;
  } while (charValue1 != '\0');
  Reader_InitMem(localVar_850,text,~uintValue4 - 1);
  intValue2 = Expr_Parse(localVar_830,&localVar_854,0);
  if (intValue2 == 0) {
    Reader_Free(localVar_850);
    return 0;
  }
  uintValue3 = Expr_EvalInt(localVar_854);
  Expr_Free(localVar_854);
  Reader_Free(localVar_850);
  return uintValue3;
}
